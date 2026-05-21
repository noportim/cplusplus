#include "room.h"

#include <iostream>
#include <fstream>

using namespace std;

void maxPrice() {
    ifstream file("Room.txt");
    if (!file.is_open()) {
        cout << "Не удалось открыть файл Room.txt!" << endl;
        return;
    }

    int maxPrice = -1; 
    
    int roomNum, price, capacity;
    string currency, type;

    while (file >> roomNum >> price >> currency >> capacity >> type) {
        if (price > maxPrice) {
            maxPrice = price;
        }
    }

    file.close();

    if (maxPrice == -1) {
        cout << "Комнаты не найдены или файл пуст!" << endl;
    } else {
        cout << "Максимальная цена комнаты: " << maxPrice << " MDL" << endl;
    }
}
