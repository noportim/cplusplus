#include "tourist.h"
#include "formatColumn.h"
#include "getSafeInt.h"

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void addTourist() {
    string surname, name, date;
    int room, nights;

    cout << "Введите фамилию: ";
    cin >> surname;
    cout << "Введите имя: ";
    cin >> name;

    ifstream readFile("Turist.txt");
    bool exists = false;
    if (readFile.is_open()) {
        string fSurname, fName, fDate;
        int fRoom, fNights;
        while (readFile >> fSurname >> fName >> fRoom >> fDate >> fNights) {
            if (fSurname == surname && fName == name) {
                exists = true;
                break;
            }
        }
        readFile.close();
    }

    if (exists) {
        cout << "Ошибка: Турист " << surname << " " << name << " уже существует!" << endl;
        return;
    }

    cout << "Введите номер комнаты: ";
    room = getSafeInt();

    cout << "Введите дату прибытия (ДД.ММ.ГГГГ): ";
    cin >> date;

    cout << "Введите количество ночей: ";
    nights = getSafeInt();

    ofstream outFile("Turist.txt", ios::app);
    if (!outFile.is_open()) {
        cout << "Не удалось открыть файл для записи!" << endl;
        return;
    }

    outFile << formatColumn(surname, 19) << " " 
            << formatColumn(name, 12) << " "
            << room << " " 
            << date << " " 
            << nights << endl;
    
    outFile.close();
    cout << "Турист успешно добавлен." << endl;
}
