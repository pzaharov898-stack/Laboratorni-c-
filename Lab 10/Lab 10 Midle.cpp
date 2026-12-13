#include <iostream>
#include <windows.h>

using namespace std;

// Функция поиска минимального и максимального элементов массива
void findMinMax(const int arr[], int size, int& min, int& max)
{
    // Проверяем размер массива
    if (size <= 0)
    {
        min = 0;
        max = 0;
        return;
    }

    // Принимаем первый элемент за минимум и максимум
    min = arr[0];
    max = arr[0];

    // Перебираем все элементы массива
    for (int i = 0; i < size; i++)
    {
        // Ищем минимальный элемент
        if (arr[i] < min)
        {
            min = arr[i];
        }

        // Ищем максимальный элемент
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int SIZE = 8;

    int numbers[SIZE] = { 12, 5, 28, -3, 17, 9, 40, 2 };

    int minimum;
    int maximum;

    cout << "Исходный массив: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    // Вызываем функцию поиска минимума и максимума
    findMinMax(numbers, SIZE, minimum, maximum);

    cout << "Минимальный элемент: " << minimum << endl;
    cout << "Максимальный элемент: " << maximum << endl;

    return 0;
}