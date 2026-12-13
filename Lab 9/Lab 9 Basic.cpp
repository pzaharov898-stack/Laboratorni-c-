#include <iostream>
#include <windows.h>
using namespace std;

int sum(int a, int b);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int a, b;

    cout << "Введите первое число: ";
    cin >> a;

    cout << "Введите второе число: ";
    cin >> b;

    int result = sum(a, b);

    cout << "Сумма чисел: " << result << endl;

    return 0;
}

int sum(int a, int b)
{
    return a + b;
}