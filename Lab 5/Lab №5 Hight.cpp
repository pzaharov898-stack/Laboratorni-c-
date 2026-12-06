
#include <iostream>
#include <windows.h>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double pervoe_chislo, vtoroe_chislo, tretie_chislo;

    // Ввод с защитой от букв
    cout << "Введите начало интервала a: ";
    cin >> pervoe_chislo;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Ошибка: введено не число." << endl;
        return 1;
    }

    cout << "Введите конец интервала b: ";
    cin >> vtoroe_chislo;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Ошибка: введено не число." << endl;
        return 1;
    }

    cout << "Введите шаг h (h > 0): ";
    cin >> tretie_chislo;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Ошибка: введено не число." << endl;
        return 1;
    }

    // Проверка корректности
    if (pervoe_chislo > vtoroe_chislo || tretie_chislo <= 0) {
        cout << "Ошибка: нужно a <= b и h > 0." << endl;
        return 1;
    }

    cout << fixed << setprecision(6);

    // Шапка таблицы
    cout << "\n==================================" << endl;
    cout << "     x      |      sin(x)" << endl;
    cout << "==================================" << endl;

    // Табуляция функции
    for (double x = pervoe_chislo;
         x <= vtoroe_chislo + 1e-9;
         x += tretie_chislo) {

        double y = sin(x);

        cout << setw(10) << x << " | "
             << setw(12) << y << endl;
    }

    cout << "==================================" << endl;

    return 0;
}
