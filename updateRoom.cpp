#include "room.h"
#include "getSafeInt.h"

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void updateRoom() {
    int roomNumber;
    cout << "Введите номер комнаты для обновления: ";
    roomNumber = getSafeInt();

    ifstream file("Room.txt");
    if (!file.is_open()) {
        cout << "Не удалось открыть файл Room.txt!" << endl;
        return;
    }

    bool found = false;
    int room;
    double price;
    string currency, status, type;

    while (file >> room >> price >> currency >> status >> type) {
        if (room == roomNumber) {
            found = true;
            break;
        }
    }
    file.close();

    if (!found) {
        cout << "Комната с таким номером не найдена." << endl;
        return;
    }

    int newRoomNumber;
    double newPrice;
    string newStatus, newType;
    cout << "Введите новые данные (Новый номер, Цена, Количество мест, Тип): ";
    newRoomNumber = getSafeInt();
    newPrice = getSafeInt();
    newStatus = getSafeInt();
    cin >> newType;

    if (newRoomNumber != roomNumber) {
        ifstream checkFile("Room.txt");
        int checkRoom; double checkPrice; string checkCurrency, checkStatus, checkType;

        while (checkFile >> checkRoom >> checkPrice >> checkCurrency >> checkStatus >> checkType) {
            if (checkRoom == newRoomNumber) {
                cout << "Ошибка: Номер " << newRoomNumber << " уже занят другой комнатой!" << endl;
                checkFile.close();
                return; 
            }
        }
        checkFile.close();
    }

    ifstream inFile("Room.txt");
    ofstream outFile("temp.txt");

    if (!inFile.is_open() || !outFile.is_open()) {
        cout << "Не удалось открыть файлы!" << endl;
        return;
    }

    while (inFile >> room >> price >> currency >> status >> type) {
        if (room == roomNumber) {
            outFile << newRoomNumber << " " << newPrice << " MDL " << newStatus << " " << newType << endl;
        } else {
            outFile << room << " " << price << " " << currency << " " << status << " " << type << endl;
        }
    }

    inFile.close();
    outFile.close();

    remove("Room.txt");
    rename("temp.txt", "Room.txt");

    cout << "Данные успешно обновлены." << endl;
}
