#include <clocale>
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");// поддержка русского

    const int MAX_SIZE = 100; // обьявление переменных
    int arr[MAX_SIZE];
    int size;

    cout << "Базовый уровень. Вариант 6\n";
    cout << "Введите размер массива (1–" << MAX_SIZE << "): ";
    cin >> size;
    if (cin.fail() || size < 1 || size > MAX_SIZE) {
        cout << "Ошибка: неверный размер массива.\n";
        return 1;
    }

    cout << "Введите " << size << " целых чисел: ";
    for (int i = 0; i < size; i++) {            // заполняем нужные ячейки
        cin >> arr[i];
        if (cin.fail()) {
            cout << "Ошибка: нужно вводить целые числа.\n";
            return 1;
        }
    }

    int oddCount = 0;
    cout << "Массив: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << ' ';
        if (arr[i] % 2 != 0) {         // проверка остатка на отрицательность
            oddCount++;
        }
    }

    cout << "\nКоличество нечётных элементов: " << oddCount << '\n';
    return 0;
}
