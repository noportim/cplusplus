#include "room.h"

#include <iostream>
#include <fstream>
using namespace std;

void minPrice() {
    ifstream file("Room.txt");
    if (!file.is_open()) {
        cout << "Не удалось открыть файл Room.txt!" << endl;
        return;
    }

    int minPrice = INT_MAX;
    int roomNum, price, capacity;
    string currency, type;

    while (file >> roomNum >> price >> currency >> capacity >> type) {
        if (price < minPrice) {
            minPrice = price;
        }
    }

    file.close();

    if (minPrice == INT_MAX) {
        cout << "Комнаты не найдены или файл пуст!" << endl;
    } else {
        cout << "Минимальная цена комнаты: " << minPrice << " MDL" << endl;
    }
}
