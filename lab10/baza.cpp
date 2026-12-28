#include <clocale>
#include <iostream>

using namespace std;

void zeroIfNegative(int& value);

int main() {
    setlocale(LC_ALL, "Russian");

    int number;
    cout << "Введите целое число: ";
    cin >> number;
    if (cin.fail()) {
        cout << "Ошибка: нужно ввести целое число.\n";
        return 1;
    }

    cout << "До вызова: " << number << '\n';
    zeroIfNegative(number);
    cout << "После вызова: " << number << '\n';
    return 0;
}

// value — ссылка на переменную из main, поэтому изменится сама переменная.
void zeroIfNegative(int& value) {
    if (value < 0) {
        value = 0;
    }
}
