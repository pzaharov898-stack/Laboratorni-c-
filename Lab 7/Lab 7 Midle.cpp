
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

    // Инициализация генератора случайных чисел
    srand(static_cast<unsigned>(time(nullptr)));

    // Заполнение матрицы числами от -50 до 50
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = rand() % 101 - 50;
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

    // Сумма элементов каждой строки
    cout << "\nСуммы элементов строк:" << endl;

    for (int i = 0; i < ROWS; i++) {
        int rowSum = 0;

        for (int j = 0; j < COLS; j++) {
            rowSum += matrix[i][j];
        }

        cout << "Строка " << i + 1 << ": "
            << rowSum << endl;
    }

    // Сумма элементов каждого столбца
    cout << "\nСуммы элементов столбцов:" << endl;

    for (int j = 0; j < COLS; j++) {
        int colSum = 0;

        for (int i = 0; i < ROWS; i++) {
            colSum += matrix[i][j];
        }

        cout << "Столбец " << j + 1 << ": "
            << colSum << endl;
    }

    return 0;
}
