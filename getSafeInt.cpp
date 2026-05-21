#include "getSafeInt.h"

#include <iostream>
#include <limits>

using namespace std;

int getSafeInt() {
    int value;
    while (true) {
        if (cin >> value) {
            return value;
        } else {
            cout << "Ошибка! Введите целое число: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}
