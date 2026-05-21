#include "print.h"

#include <iostream>
#include <fstream>
using namespace std;

void printTourist() {
    ifstream file("Turist.txt");

    if (!file.is_open()) {
        cout << "Не удалось открыть файл Turist.txt" << endl;
        return;
    }

    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}
