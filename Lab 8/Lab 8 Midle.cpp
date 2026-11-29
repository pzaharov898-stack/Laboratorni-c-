#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string text;

    cout << "Введите строку: ";
    getline(cin, text);

    int glasni = 0;
    int soglasni = 0;

    for (char c : text)
    {
        if (isalpha(static_cast<unsigned char>(c)))
        {
            char lower = tolower(static_cast<unsigned char>(c));

            if (lower == 'a' || lower == 'e' ||
                lower == 'i' || lower == 'o' ||
                lower == 'u')
            {
                glasni++;
            }
            else
            {
                soglasni++;
            }
        }
    }

    cout << "Гласных букв: " << glasni << endl;
    cout << "Согласных букв: " << soglasni << endl;

    return 0;
}