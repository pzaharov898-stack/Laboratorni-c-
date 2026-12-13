#include <iostream>
#include <windows.h>
#include <string>
using namespace std;


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	string text;

	cout << "Введите строку: ";
	getline(cin, text);

	cout << "Длинна строки: " << text.length() << endl;


	return 0;
}