#include "print.h"
#include "tourist.h"
#include "room.h"
#include "check.h"

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    printMenuItems();
    int choice;
    cin >> choice;


    while (choice != 0) {
        switch (choice) {
            case 1:
                printTourist();
                break;

            case 2:
                printRoom();
                break;

            case 3:
                addTourist();
                break;

            case 4:
                addRoom();
                break;

            case 5:
                deleteTourist();
                break;
            
            case 6:
                deleteRoom();
                break;
            
            case 7:
                updateTourist();
                break;

            case 8:
                updateRoom();
                break;

            case 9:
                check();
                break;
            
            case 10: 
                printFreeRooms();
                break;

            case 11:
                maxPrice();
                minPrice();
                break;

            case 12:
                averageArrival();
                break;
            
            case 0: 
                cout << "Выход из программы." << endl;
                break;
                
            default:
                cout << "Неверный выбор. Пожалуйста, выберите пункт меню от 0 до 12." << endl;
        }
        printMenuItems();
        cin >> choice;

    }
    return 0;
}   
