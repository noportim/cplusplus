#include "room.h"
#include "getSafeInt.h"

#include <iostream>
#include <fstream>
using namespace std;

void deleteRoom() {
    int roomNumber;
    cout << "Введите номер комнаты для удаления: ";
    roomNumber = getSafeInt();

    ifstream inFile("Room.txt");
    ofstream outFile("temp.txt");

    string line;
    bool found = false;

    while (getline(inFile, line)) {
        if (line.find(to_string(roomNumber)) != string::npos) {
            found = true;
            continue;
        }
        outFile << line << endl;
    }

    inFile.close();
    outFile.close();

    if (found) {
        remove("Room.txt");
        rename("temp.txt", "Room.txt");
        cout << "Комната с номером " << roomNumber << " успешно удалена." << endl;
    } else {
        remove("temp.txt");
        cout << "Комната с номером " << roomNumber << " не найдена." << endl;
    }
}
