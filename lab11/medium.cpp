#include <clocale>
#include <iostream>

using namespace std;

int* lastElement(int* a, int n) {
    if (a == nullptr || n <= 0) return nullptr;
    return a + n - 1;  // Возвращаю адрес последнего числа
}

void reverseArray(int* a, int n) {
    int* last = lastElement(a, n);
    if (last == nullptr) return;

    // Меняю крайние числа местами и иду к середине
    while (a < last) {
        int temp = *a;
        *a = *last;
        *last = temp;
        a++;
        last--;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    int a[5];
    cout << "Введите 5 чисел: ";
    for (int i = 0; i < 5; i++) {
        if (!(cin >> a[i])) return 1;
    }

    reverseArray(a, 5);
    cout << "В обратном порядке: ";
    for (int i = 0; i < 5; i++) {
        cout << a[i] << " ";
    }
    return 0;
}
