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

	int glasnix = 0;
	int soglasnix = 0;

    getline(cin, text);

    for (int i = 0; i < text.length(); i++) 
    
    {
		char ch = tolower(static_cast<unsigned char>(text[i]));

		if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
		{
			glasnix++;
		}
		else if (isalpha(static_cast<unsigned char>(text[i])))
		{
			soglasnix++;
		}
	}

    cout << "Количество гласных: " << glasnix << endl;
    cout << "Количество согласных: " << soglasnix << endl;

    return 0;
}