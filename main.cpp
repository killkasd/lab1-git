// Лабораторная работа № 1. Вариант N18 (Кольцо).
// Выполнил: Мехонцев Вячеслав, группа ПИ-61.
// задание для ЛР№8 ОПИ
#include <iostream>
#include <cmath> 
using namespace std;
const double PI = 3.14159265358979;

// ===== Расчётные функции варианта =====

// Площадь кольца
double ringArea(double R, double r) {
    return PI * (R * R - r * r);
}
// Ширина кольца
double ringWidth(double R, double r) {
    return R - r;
}

// ===== Главная функция: меню =====
int main() {
    int choice;
    double R, r;

    do {
        cout << "\n=== Вариант 18: расчёты величин для кольца ===\n";
        cout << "1. Площадь кольца\n";
        cout << "2. Ширина кольца\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
        case 2:
            // Ввод данных для обоих пунктов одинаковый
            cout << "Введите внешний радиус R и внутренний радиус r(в сантиметрах): ";
            cin >> R >> r;

            // Проверка условия (R > r)
            if (R <= r) {
                cout << "Ошибка: внешний радиус R должен быть больше внутреннего r!\n";
                break;
            }
            if (choice == 1) {
                cout << "Площадь(см^2) = " << ringArea(R, r) << "\n";
            }
            else {
                cout << "Ширина(см) = " << ringWidth(R, r) << "\n";
            }
            break;

        case 0:
            cout << "Работа завершена.\n";
            break;

        default:
            cout << "Такого пункта нет в меню.\n";
        }
    } while (choice != 0);

    return 0;
}