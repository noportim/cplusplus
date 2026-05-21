#include "tourist.h"

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void averageArrival() {
    ifstream file("Turist.txt");
    if (!file.is_open()) {
        cout << "Не удалось открыть файл Turist.txt!" << endl;
        return;
    }

    int totalArrival = 0,count = 0, arrival;
    string surname, name, roomNum, date;


    string line;

    while (file >> surname >> name >> roomNum >> date >> arrival) {
        totalArrival += arrival;
        count++;
    }

    file.close();

    if (count == 0) {
        cout << "Данные о туристах не найдены!" << endl;
    } else {
        cout << "Среднее время прибытия туристов: " << totalArrival / count << endl;
    }
}
