#include <iostream>
#include <windows.h>
using namespace std;

void fillArray(int arr[], int size);
void printArray(const int arr[], int size);
int arraySum(const int arr[], int size);
double arrayAverage(const int arr[], int size);
int arrayMin(const int arr[], int size);
int arrayMax(const int arr[], int size);
int countPositive(const int arr[], int size);
int countNegative(const int arr[], int size);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int SIZE = 10;
    int arr[SIZE];

    fillArray(arr, SIZE);

    printArray(arr, SIZE);

    cout << "Сумма элементов: " << arraySum(arr, SIZE) << endl;
    cout << "Среднее арифметическое: " << arrayAverage(arr, SIZE) << endl;
    cout << "Минимальный элемент: " << arrayMin(arr, SIZE) << endl;
    cout << "Максимальный элемент: " << arrayMax(arr, SIZE) << endl;
    cout << "Количество положительных: " << countPositive(arr, SIZE) << endl;
    cout << "Количество отрицательных: " << countNegative(arr, SIZE) << endl;

    return 0;
}

// Функция заполнения массива
void fillArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Введите элемент " << i + 1 << ": ";
        cin >> arr[i];
    }
}

// Функция вывода массива
void printArray(const int arr[], int size)
{
    cout << "Массив: ";

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
}

// Функция вычисления суммы элементов
int arraySum(const int arr[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return sum;
}

// Функция вычисления среднего арифметического
double arrayAverage(const int arr[], int size)
{
    return static_cast<double>(arraySum(arr, size)) / size;
}

// Функция поиска минимального элемента
int arrayMin(const int arr[], int size)
{
    int min = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    return min;
}

// Функция поиска максимального элемента
int arrayMax(const int arr[], int size)
{
    int max = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

// Функция подсчёта положительных элементов
int countPositive(const int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            count++;
        }
    }

    return count;
}

// Функция подсчёта отрицательных элементов
int countNegative(const int arr[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] < 0)
        {
            count++;
        }
    }

    return count;
}