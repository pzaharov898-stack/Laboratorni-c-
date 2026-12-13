#include <iostream>
#include <windows.h>
#include <string>
#include <cctype>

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
		if (!isalnum(text[left]))
		{
			left++;
			continue;
		}
		if (!isalnum(text[right]))
		{
			right--;
			continue;
		}
		if (tolower(text[left]) != tolower(text[right]))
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