#include <iostream>
#include <windows.h>
using namespace std;

int arraySum(const int arr[], int size);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int SIZE = 5;
    int arr[SIZE];

    cout << "Введите " << SIZE << " элементов массива:" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cin >> arr[i];
    }

    cout << "Сумма элементов массива: "
        << arraySum(arr, SIZE) << endl;

    return 0;
}

int arraySum(const int arr[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return sum;
}