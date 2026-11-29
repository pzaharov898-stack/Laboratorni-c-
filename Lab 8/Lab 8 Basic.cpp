#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string text;

    cout << "Введите строку: ";
    getline(cin, text);

    cout << "Длина строки: " << text.length() << endl;

    return 0;
}