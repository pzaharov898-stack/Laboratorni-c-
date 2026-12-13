#include <iostream>
#include <windows.h>
using namespace std;

struct Stats {
    int sum, min, max, even, odd;
    double average;
};

void statistics(const int a[], int n, int& sum, int& min,
    int& max, int& even, int& odd, double& avg) {
    sum = even = odd = 0;
    min = max = a[0];

    for (int i = 0; i < n; i++) {
        sum += a[i];
        if (a[i] < min) min = a[i];
        if (a[i] > max) max = a[i];
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    avg = static_cast<double>(sum) / n;
}

Stats getStats(const int a[], int n) {
    Stats s{};
    statistics(a, n, s.sum, s.min, s.max,
        s.even, s.odd, s.average);
    return s;
}

void byValue(int x) { x = 100; }
void byPointer(int* x) { *x = 100; }
void byReference(int& x) { x = 100; }

void swapValues(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}

int& getElement(int a[], int n, int i, int& error) {
    if (i < 0 || i >= n) {
        error = 1;
        static int empty = 0;
        return empty;
    }
    error = 0;
    return a[i];
}

void print(const int& x) {
    cout << x << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int a[] = { 12, 5, 28, -3, 17 };
    int sum, min, max, even, odd;
    double avg;

    statistics(a, 5, sum, min, max, even, odd, avg);
    cout << "Сумма: " << sum << "\nСреднее: " << avg
        << "\nМинимум: " << min << "\nМаксимум: " << max
        << "\nЧётных: " << even << "\nНечётных: " << odd << endl;

    Stats s = getStats(a, 5);
    cout << "Сумма через структуру: " << s.sum << endl;

    int x = 10;
    byValue(x);
    cout << "Передача по значению: " << x << endl;
    byPointer(&x);
    cout << "Передача по указателю: " << x << endl;
    byReference(x);
    cout << "Передача по ссылке: " << x << endl;

    int b = 5, c = 15;
    swapValues(b, c);
    cout << "После обмена: " << b << " " << c << endl;

    print(x);

    int error;
    getElement(a, 5, 2, error) = 100;
    cout << "Изменённый элемент: " << a[2] << endl;

    return 0;
}