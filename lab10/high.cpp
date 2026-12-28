#include <clocale>
#include <iostream>

using namespace std;

const int SIZE = 3;

bool readMatrix(int (&matrix)[SIZE][SIZE], int& errorRow, int& errorColumn);
int& matrixCell(int (&matrix)[SIZE][SIZE], int row, int column);
void matrixStats(const int (&matrix)[SIZE][SIZE], long long (&rowSums)[SIZE],
                 long long (&columnSums)[SIZE], long long& trace);
void printSums(const long long* sums, int size);

int main() {
    setlocale(LC_ALL, "Russian");

    int matrix[SIZE][SIZE];
    int errorRow;
    int errorColumn;
    cout << "Введите 9 целых чисел для матрицы 3x3 по строкам:\n";
    if (!readMatrix(matrix, errorRow, errorColumn)) {
        cout << "Ошибка ввода: строка " << errorRow + 1
             << ", столбец " << errorColumn + 1 << ".\n";
        return 1;
    }

    long long rowSums[SIZE];
    long long columnSums[SIZE];
    long long trace;
    matrixStats(matrix, rowSums, columnSums, trace);

    cout << "Суммы строк:";
    printSums(rowSums, SIZE);
    cout << "Суммы столбцов:";
    printSums(columnSums, SIZE);
    cout << "След матрицы: " << trace << '\n';
    return 0;
}

// Заполняем матрицу. При ошибке отдаём индексы ячейки через ссылки.
bool readMatrix(int (&matrix)[SIZE][SIZE], int& errorRow, int& errorColumn) {
    for (int row = 0; row < SIZE; row++) {
        for (int column = 0; column < SIZE; column++) {
            int value;
            if (!(cin >> value)) {
                errorRow = row;
                errorColumn = column;
                return false;
            }
            matrixCell(matrix, row, column) = value;
        }
    }
    return true;
}

// Индексы передаём по значению, а возвращаем ссылку на ячейку массива.
int& matrixCell(int (&matrix)[SIZE][SIZE], int row, int column) {
    return matrix[row][column];
}

// Матрицу читаем через const-ссылку, три результата записываем через ссылки.
void matrixStats(const int (&matrix)[SIZE][SIZE], long long (&rowSums)[SIZE],
                 long long (&columnSums)[SIZE], long long& trace) {
    trace = 0;
    for (int i = 0; i < SIZE; i++) {
        rowSums[i] = 0;
        columnSums[i] = 0;
    }

    for (int row = 0; row < SIZE; row++) {
        for (int column = 0; column < SIZE; column++) {
            rowSums[row] += matrix[row][column];
            columnSums[column] += matrix[row][column];
        }
        trace += matrix[row][row];  // след — сумма главной диагонали
    }
}

// По указателю получаем доступ к массиву сумм, размер передаём по значению.
void printSums(const long long* sums, int size) {
    for (int i = 0; i < size; i++) {
        cout << ' ' << sums[i];
    }
    cout << '\n';
}
