#include "check.h"
#include "formatColumn.h"

#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void check() {
    ifstream turistFile("Turist.txt");
    ifstream roomFile("Room.txt");
    ofstream outputFile("Check.txt");

    if (!turistFile.is_open() || !roomFile.is_open() || !outputFile.is_open()) {
        cout << "Ошибка при открытии файлов!" << endl;
        return;
    }

    int roomNumbers[100];
    double roomPrices[100];
    int roomCount = 0;

    string currency;
    int capacity;
    string roomType;

    while (roomFile >> roomNumbers[roomCount] >> roomPrices[roomCount] >> currency >> capacity >> roomType) {
        roomCount++;
        if (roomCount >= 100) break;
    }
    roomFile.close();

    cout << "Введите дату для отчета: ";
    string targetDate;
    cin >> targetDate;

    outputFile << formatColumn("Фамилия", 22) 
               << formatColumn("Имя", 18) 
               << formatColumn("Цена/День", 20) 
               << formatColumn("Итого", 10) << endl;
    outputFile << "------------------------------------------------------------" << endl;

    string surname, name, date;
    int turistRoom, days;
    bool found = false;

    while (turistFile >> surname >> name >> turistRoom >> date >> days) {
        if (date == targetDate) {
            double pricePerDay = 0;
            
            for (int i = 0; i < roomCount; i++) {
                if (roomNumbers[i] == turistRoom) {
                    pricePerDay = roomPrices[i];
                    break;
                }
            }

            double totalCost = pricePerDay * days;

            outputFile << formatColumn(surname, 15) 
                       << formatColumn(name, 15) 
                       << formatColumn(to_string((int)pricePerDay), 12) 
                       << formatColumn(to_string((int)totalCost), 10) << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Записей на дату " << targetDate << " не найдено." << endl;
    } else {
        cout << "Отчет с ценами успешно сформирован в Check.txt" << endl;
    }

    turistFile.close();
    outputFile.close();
}
