#include <clocale>
#include <iostream>
#include <algorithm>
#include <climits>
#include <new>

using namespace std;

bool resize(int*& a, int& n, int size) {
    int* b = new (nothrow) int[size];  // Создаю массив нужного размера
    if (b == nullptr) return false;

    for (int i = 0; i < n && i < size; i++) {
        b[i] = a[i];
    }
    delete[] a;  // Удаляю старый массив после копирования
    a = b;
    n = size;
    return true;
}

bool push_back(int*& a, int& n, int x) {
    if (!resize(a, n, n + 1)) return false;
    a[n - 1] = x;
    return true;
}

void pop_back(int* a, int& n) {
    if (a != nullptr && n > 0) n--;  // Уменьшаю количество используемых элементов
}

void print(int* a, int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    int n, x;
    cout << "Размер массива: ";
    if (!(cin >> n) || n <= 0 || n == INT_MAX) return 1;

    int* a = new (nothrow) int[n];  // Выделяю память для исходного массива
    if (a == nullptr) return 1;

    cout << "Введите числа: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> a[i])) break;
    }
    cout << "Что добавить в начало: ";
    if (!(cin >> x) || !push_back(a, n, x)) {
        delete[] a;  // При ошибке тоже освобождаю память
        a = nullptr;
        return 1;
    }

    // Сдвигаю числа вправо, чтобы освободить первое место
    for (int i = n - 1; i > 0; i--) {
        a[i] = a[i - 1];
    }
    a[0] = x;
    cout << "После вставки: ";
    print(a, n);

    sort(a, a + n);
    cout << "После сортировки: ";
    print(a, n);
    pop_back(a, n);
    cout << "Без последнего числа: ";
    print(a, n);

    delete[] a;  // Удаляю массив
    a = nullptr;
    return 0;
}
