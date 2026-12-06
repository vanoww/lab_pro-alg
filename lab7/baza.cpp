#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // для русского текста

    const int SIZE = 3;
    const int MAX_NUMBER = 20;
    int matrix[SIZE][SIZE];
    long long product = 1;  // произведение может не поместиться в int

    srand(static_cast<unsigned>(time(nullptr)));  // запускаем генератор случайных чисел
    cout << "Базовый уровень. Вариант 6\n";
    cout << "Матрица 3x3:\n";

    for (int i = 0; i < SIZE; i++) {  // строки
        for (int j = 0; j < SIZE; j++) {  // столбцы
            matrix[i][j] = 1 + rand() % MAX_NUMBER;  // число от 1 до 20
            product *= matrix[i][j];
            cout << setw(4) << matrix[i][j];
        }
        cout << '\n';
    }

    if (product == 0) {  // если среди элементов был ноль
        cout << "В матрице есть ноль. ";
    }
    cout << "Произведение всех элементов: " << product << '\n';
    return 0;
}
