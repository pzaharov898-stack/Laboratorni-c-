
#include <iostream>
#include <windows.h>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int ROWS = 4;
    const int COLS = 5;

    int matrix[ROWS][COLS];
    int transposed[COLS][ROWS];

    // Инициализация генератора случайных чисел
    srand(static_cast<unsigned>(time(nullptr)));

    // Заполнение исходной матрицы числами от 1 до 100
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = 1 + rand() % 100;
        }
    }

    // Вывод исходной матрицы
    cout << "Исходная матрица 4x5:" << endl;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }

    // Транспонирование матрицы
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }

    // Вывод транспонированной матрицы
    cout << "\nТранспонированная матрица 5x4:" << endl;

    for (int i = 0; i < COLS; i++) {
        for (int j = 0; j < ROWS; j++) {
            cout << setw(6) << transposed[i][j];
        }
        cout << endl;
    }

    return 0;
}
