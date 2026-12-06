#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // для русского текста

    const int SIZE = 4;          // обьявление переменных
    const int MAX_NUMBER = 100;
    int matrix[SIZE][SIZE];
    int rotated[SIZE][SIZE];  // сюда записываем повёрнутую матрицу

    srand(static_cast<unsigned>(time(nullptr)));  // запускаем генератор случайных чисел
    cout << "Повышенный уровень. Вариант 6\n";
    cout << "Исходная матрица:\n";

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrix[i][j] = rand() % (MAX_NUMBER + 1);  // число от 0 до 100
            cout << setw(4) << matrix[i][j];

            // Правый столбец становится верхней строкой.
            rotated[SIZE - 1 - j][i] = matrix[i][j];
        }
        cout << '\n';
    }

    cout << "После поворота на 90 градусов против часовой стрелки:\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << setw(4) << rotated[i][j];
        }
        cout << '\n';
    }
    return 0;
}
