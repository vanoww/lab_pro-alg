#include <clocale>
#include <iostream>

using namespace std;

int countPositive(const int arr[], int size);

int main() {
    setlocale(LC_ALL, "Russian");

    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int size;
    cout << "Введите размер массива от 0 до " << MAX_SIZE << ": ";
    cin >> size;
    if (cin.fail() || size < 0 || size > MAX_SIZE) {
        cout << "Ошибка: неверный размер массива.\n";
        return 1;
    }

    if (size > 0) {
        cout << "Введите элементы массива: ";
    }
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
        if (cin.fail()) {
            cout << "Ошибка: элемент должен быть целым числом.\n";
            return 1;
        }
    }

    cout << "Положительных элементов: " << countPositive(arr, size) << '\n';
    return 0;
}

// arr — исходный массив, size — количество заполненных элементов.
int countPositive(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {  // ноль не считается положительным
            count++;
        }
    }
    return count;
}
