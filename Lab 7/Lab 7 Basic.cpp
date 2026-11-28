#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int ROWS = 3;
    const int COLS = 3;
    int a[ROWS][COLS];
    int b[ROWS][COLS];
    int c[ROWS][COLS];

    // Ввод первой матрицы
    cout << "Введите элементы матрицы A (" << ROWS << "x" << COLS << "):\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    // Ввод второй матрицы
    cout << "\nВведите элементы матрицы B (" << ROWS << "x" << COLS << "):\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cout << "B[" << i << "][" << j << "] = ";
            cin >> b[i][j];
        }
    }

    // Сложение
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    // Вывод результата
    cout << "\nМатрица A:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) cout << a[i][j] << "\t";
        cout << "\n";
    }

    cout << "\nМатрица B:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) cout << b[i][j] << "\t";
        cout << "\n";
    }

    cout << "\nСумма A + B:\n";
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) cout << c[i][j] << "\t";
        cout << "\n";
    }

    return 0;
}