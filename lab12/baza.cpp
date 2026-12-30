#include <clocale>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <new>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    int n;
    cout << "Размер массива: ";
    if (!(cin >> n) || n <= 0) return 1;

    int* a = new (nothrow) int[n];  // Выделяю память для чисел
    if (a == nullptr) return 1;

    srand(static_cast<unsigned>(time(nullptr)));
    int count = 0;
    cout << "Массив: ";
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;  // Получаю число от 0 до 99
        cout << a[i] << " ";
        if (a[i] % 2 != 0) count++;
    }

    cout << "\nНечётных чисел: " << count << endl;
    delete[] a;  // Освобождаю память
    a = nullptr;
    return 0;
}
