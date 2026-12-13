// Лабораторная работа № 1. Вариант N18 (Кольцо).
// Выполнил: Мехонцев Вячеслав, группа ПИ-61.
#include <iostream>
#include <cmath> 
using namespace std;
const double PI = 3.14159265358979;

// ===== Расчётные функции варианта =====

// Площадь кольца
double ringArea(double R, double r) {
    return PI * (R * R - r * r);
}

// ===== Главная функция: меню =====
int main() {
    int choice;
    double R, r;

    do {
        cout << "\n=== Вариант 18: расчёты для кольца ===\n";
        cout << "1. Площадь кольца\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите внешний радиус R и внутренний радиус r: ";
            cin >> R >> r;

            // Проверка условия (R > r)
            if (R <= r) {
                cout << "Ошибка: внешний радиус R должен быть больше внутреннего r!\n";
                break;
            }

            cout << "Площадь = " << ringArea(R, r) << "\n";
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