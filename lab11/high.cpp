#include <clocale>
#include <iostream>
#include <new>

using namespace std;

void createArray(int** arr, int n) {
    // Записываю адрес нового массива в указатель из main
    if (arr != nullptr && n > 0) {
        *arr = new (nothrow) int[n];
    }
}

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    int n;
    cout << "Размер массива: ";
    if (!(cin >> n) || n <= 0) return 1;

    int* a = nullptr;
    void (*create)(int**, int) = createArray;  // Сохраняю адрес функции
    create(&a, n);
    if (a == nullptr) return 1;

    int* const start = a;  // Запоминаю начало массива
    for (int i = 0; i < n; i++) {
        a[i] = i + 1;
    }

    const int* p = start;
    cout << "Массив: ";
    while (p < start + n) {
        cout << *p << " ";
        p++;
    }

    // Считаю, на сколько элементов сдвинул указатель
    cout << "\nКоличество элементов: " << p - start << endl;
    cout << "a[0] = " << a[0] << ", *(a + 0) = " << *(a + 0) << endl;

    delete[] a;  // Освобождаю память
    a = nullptr;
    return 0;
}
