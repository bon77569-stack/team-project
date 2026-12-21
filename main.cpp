// Командный проект. Группа ПИ-64.
// Команда: Гасымов (в. 3, техлид), Волков (в. 2).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "gasymov.h"
#include "volkov.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь круга\n";
        cout << "2. Длина окружности\n";
        cout << "3. Площадь квадрата\n";
        cout << "4. Периметр квадрата\n";
        cout << "5. Диагональ квадрата\n";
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
        case 3: {
            double a;
            cout << "Введите сторону: ";
            cin >> a;
            cout << "Площадь = " << squareArea(a) << endl;
            break;
        }
        case 4: {
            double a;
            cout << "Введите сторону: ";
            cin >> a;
            cout << "Периметр = " << squarePerimeter(a) << endl;
            break;
        }
        case 5: {
            double a;
            cout << "Введите сторону: ";
            cin >> a;
            cout << "Диагональ = " << squareDiagonal(a) << endl;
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