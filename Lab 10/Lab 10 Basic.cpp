#include <iostream>
#include <windows.h>

using namespace std;

// Функция увеличения числа на заданное значение
void increment(int& value, int delta)
{
    value = value + delta;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int number;
    int delta;

    cout << "Введите число: ";
    cin >> number;

    cout << "На сколько увеличить число: ";
    cin >> delta;

    cout << "Исходное число: " << number << endl;

    increment(number, delta);

    cout << "Результат: " << number << endl;

    return 0;
}