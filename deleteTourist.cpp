#include "tourist.h"

#include <iostream>
#include <fstream>
#include <string> 
using namespace std;

void deleteTourist() {
    cout << "Введите фамилию туриста для удаления: ";
    string searchWord;
    cin >> searchWord;

    ifstream file("Turist.txt");

    if (!file.is_open()) {
        cout << "Не удалось открыть файл Turist.txt!" << endl;
        return;
    }
    string line;
    int lineNumber = 0;
    bool found = false;

    while (getline(file, line)) {
        lineNumber++;
        if (line.find(searchWord) != string::npos) {
            found = true;
            break;
        }
    }
    file.close();
    if (!found) cout << "Турист не найден." << endl;



    int lineToDelete = lineNumber;

    ifstream inFile("Turist.txt");
    ofstream outFile("temp.txt");

    if (!inFile.is_open() || !outFile.is_open()) {
        cout << "Ошибка открытия файла!" << endl;
        return;
    }


    int currentLine = 1;
    while (getline(inFile, line)) {
        if (currentLine != lineToDelete) {
            outFile << line << "\n";
        }
        currentLine++;
    }

    inFile.close();
    outFile.close();

    remove("Turist.txt");
    rename("temp.txt", "Turist.txt");

    cout << "Турист удален." << endl;
}
