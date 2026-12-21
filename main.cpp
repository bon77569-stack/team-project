// Командный проект. Группа ПИ-64.
// Команда: Гасымов (в. 3, техлид), Волков (в. 2).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "gasymov.h"
// #include "volkov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь круга\n";
        cout << "2. Длина окружности\n";

        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1: {
                double r;
                cout << "Введите радиус: ";
                cin >> r;
                cout << "Площадь = " << circleArea(r) << endl;
                break;
            }
            case 2: {
                double r;
                cout << "Введите радиус: ";
                cin >> r;
                cout << "Длина окружности = " << circleCircumference(r) << endl;
                break;
            }

            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}