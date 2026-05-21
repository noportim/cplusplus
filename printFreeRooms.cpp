#include "room.h"

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Room {
    int number;
    string price;
    string currency;
    int capacity;
    string type;
};


void printFreeRooms() {
    ifstream roomFile("Room.txt");
    ifstream touristFile("Turist.txt");

    if (!roomFile.is_open() || !touristFile.is_open()) {
        cout << "Ошибка при открытии файлов!" << endl;
        return;
    }

    vector<Room> allRooms;
    Room tempRoom;

    while (roomFile >> tempRoom.number >> tempRoom.price >> tempRoom.currency >> tempRoom.capacity >> tempRoom.type) {
        allRooms.push_back(tempRoom);
    }

    vector<int> occupiedNumbers;
    string firstName, lastName, date;
    int roomNum, days;

    while (touristFile >> lastName >> firstName >> roomNum >> date >> days) {
        occupiedNumbers.push_back(roomNum);
    }

    cout << "--- Свободные номера ---" << endl;
    bool foundFree = false;

    for (int i = 0; i < allRooms.size(); i++) {
        bool isOccupied = false;
        for (int j = 0; j < occupiedNumbers.size(); j++) {
            if (allRooms[i].number == occupiedNumbers[j]) {
                isOccupied = true;
                break;
            }
        }

        if (!isOccupied) {
            cout << "Номер: " << allRooms[i].number 
                 << " | Тип: " << allRooms[i].type 
                 << " | Цена: " << allRooms[i].price << " " << allRooms[i].currency << endl;
            foundFree = true;
        }
    }

    if (!foundFree) {
        cout << "Свободных номеров нет." << endl;
    }

    roomFile.close();
    touristFile.close();
}
