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

    int left = 0;
    int right = static_cast<int>(text.length()) - 1;

    bool palindrome = true;

    while (left < right)
    {
        while (left < right &&
            !isalnum(static_cast<unsigned char>(text[left])))
        {
            left++;
        }

        while (left < right &&
            !isalnum(static_cast<unsigned char>(text[right])))
        {
            right--;
        }

        if (tolower(static_cast<unsigned char>(text[left])) !=
            tolower(static_cast<unsigned char>(text[right])))
        {
            palindrome = false;
            break;
        }

        left++;
        right--;
    }

    if (palindrome)
    {
        cout << "Строка является палиндромом." << endl;
    }
    else
    {
        cout << "Строка не является палиндромом." << endl;
    }

    return 0;
}