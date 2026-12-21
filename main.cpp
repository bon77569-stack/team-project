#include "volkov.h"
#include <iostream>
#include <cmath>
#include <locale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    double a;

    do {
        cout << "--- Вариант 2: программа рассчёта ---\n";
        cout << "1. Площадь\n";
        cout << "2. Периметр\n";
        cout << "3. Диагональ\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Площадь = " << squareArea(a) << "\n";
            break;
        case 2:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Периметр = " << squarePerimeter(a) << "\n";
            break;
        case 3:
            cout << "Введите сторону a: ";
            cin >> a;
            cout << "Диагональ = " << squareDiagonal(a) << "\n";
            break;
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}