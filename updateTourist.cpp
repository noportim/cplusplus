#include "tourist.h"
#include "getSafeInt.h"

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void updateTourist() {
    cout << "Введите фамилию туриста для обновления: ";
    string searchWord;
    cin >> searchWord;

    ifstream file("Turist.txt");
    string line;
    bool found = false;

    if (!file.is_open()) {
        cout << "Не удалось открыть файл Tourist.txt!" << endl;
        return;
    }

    while (getline(file, line)) {
        if (line.find(searchWord) != string::npos) {
            found = true;
            break;
        }
    }
    file.close();
    if (!found) {
        cout << "Турист не найден." << endl;
        return;
    }

    cout << "Введите новые данные для туриста (Фамилия, Имя, Номер комнаты, Дата заселения, Количество ночей): ";
    string newLastName, newFirstName, newDate;
    int newRoomNumber, newNights;
    cin >> newLastName >> newFirstName;
    newRoomNumber = getSafeInt();
    cin >> newDate;
    newNights = getSafeInt();

    ofstream outFile("temp.txt");
    ifstream inFile("Turist.txt");
    while (getline(inFile, line)) {
        if (line.find(searchWord) != string::npos) {
            outFile << newLastName << " " << newFirstName << " " << newRoomNumber << " " << newDate << " " << newNights << endl;
        } else {
            outFile << line << endl;
        }
    }

    inFile.close();
    outFile.close();

    remove("Turist.txt");
    rename("temp.txt", "Turist.txt");

    cout << "Данные туриста обновлены." << endl;
}
