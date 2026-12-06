#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // для русского текста

    const int SIZE = 4;              // обьявление переменных

    const int MAX_NUMBER = 50;
    int matrix[SIZE][SIZE];

    srand(static_cast<unsigned>(time(nullptr)));  // запускаем генератор случайных чисел
    cout << "Средний уровень. Вариант 6\n";
    cout << "Матрица 4x4:\n";

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            matrix[i][j] = 1 + rand() % MAX_NUMBER;  // число от 1 до 50
            cout << setw(4) << matrix[i][j];
        }
        cout << '\n';
    }

    int product = 1;
    int sum = 0;
    int minRow = 0, minCol = 0;  // сначала минимум — первый элемент
    int maxRow = 0, maxCol = 0;  // максимум начинаем искать с него же

    for (int i = 0; i < SIZE; i++) {
        product *= matrix[i][i];  // на главной диагонали индексы одинаковые

        for (int j = 0; j < SIZE; j++) {
            sum += matrix[i][j];
            if (matrix[i][j] < matrix[minRow][minCol]) {  // нашли новый минимум
                minRow = i;
                minCol = j;
            }
            if (matrix[i][j] > matrix[maxRow][maxCol]) {  // нашли новый максимум
                maxRow = i;
                maxCol = j;
            }
        }
    }

    cout << "Произведение элементов главной диагонали: " << product << '\n';    // вывод результата
    cout << "Сумма всех элементов: " << sum << '\n';
    cout << "Минимум: " << matrix[minRow][minCol]
         << " [" << minRow << "][" << minCol << "]\n";
    cout << "Максимум: " << matrix[maxRow][maxCol]
         << " [" << maxRow << "][" << maxCol << "]\n";
    return 0;
}
