#include "room.h"
#include "getSafeInt.h"

#include <iostream>
#include <fstream>
using namespace std;

void addRoom() {
    int roomNumber;
    double price;
    int count;
    string roomType;

    cout << "Введите номер комнаты: ";
    roomNumber = getSafeInt();

    ifstream checkFile("Room.txt");
    if (checkFile.is_open()) {
        int existingNumber;
        double tempPrice;
        int tempCount;
        string tempType;
        string currency;

        while (checkFile >> existingNumber >> tempPrice >> currency >> tempCount >> tempType) {
            if (existingNumber == roomNumber) {
                cout << "Ошибка: Комната с номером " << roomNumber << " уже существует!" << endl;
                checkFile.close();
                return;
            }
        }
        checkFile.close();
    }

    ofstream file("Room.txt", ios::app);
    if (!file.is_open()) {
        cout << "Не удалось открыть файл Room.txt для записи" << endl;
        return;
    }

    cout << "Введите цену за ночь: ";
    price = getSafeInt();
    cout << "Введите количество мест: ";
    count = getSafeInt();
    cout << "Введите тип номера: ";
    cin >> roomType;

    file << roomNumber << " " << price << "MDL " << count << " " << roomType << endl;
    file.close();
    
    cout << "Комната успешно добавлена." << endl;
}
