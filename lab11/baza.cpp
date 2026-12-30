#include <clocale>
#include <iostream>
#include <climits>

using namespace std;

void negate(int* p) {
    if (p != nullptr && *p != INT_MIN) {
        *p = -(*p);  // Меняю знак числа
    }
}

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    int x;
    cout << "Введите целое число: ";
    if (!(cin >> x) || x == INT_MIN) {
        cout << "Не могу поменять знак.\n";
        return 1;
    }

    int* p = &x;  // Запоминаю адрес числа
    negate(p);
    cout << "Результат: " << x << endl;
    return 0;
}
