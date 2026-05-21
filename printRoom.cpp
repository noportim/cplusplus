#include "print.h"

#include <iostream>
#include <fstream>
using namespace std;

void printRoom() {
    ifstream file("Room.txt");

    if (!file.is_open()) {
        cout << "Не удалось открыть файл Room.txt" << endl;
        return;
    }

    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}
