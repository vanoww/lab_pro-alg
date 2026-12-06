#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");   // поддержка языка

    const int SIZE = 20;      // бьявление переменных
    const int LOW = 1;
    const int HIGH = 100;
    const int COLUMNS = 10;
    const int WIDTH = 5;
    int arr[SIZE];
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0; i < SIZE; i++) {
        arr[i] = LOW + rand() % (HIGH - LOW + 1);
    }

    cout << "Средний уровень. Вариант 6\n";
    cout << "Массив (" << SIZE << " чисел от " << LOW << " до " << HIGH << "):\n";
    for (int i = 0; i < SIZE; i++) {
        cout << setw(WIDTH) << arr[i];
        if ((i + 1) % COLUMNS == 0) {
            cout << '\n';
        }
    }
                                                       // поиска минимума и максимума
    int minValue = arr[0];
    int maxValue = arr[0];
    int sum = 0;

    // Один проход считает сумму и уточняет оба крайних значения.
    for (int i = 0; i < SIZE; i++) {
        sum += arr[i];
        if (arr[i] < minValue) {
            minValue = arr[i];
        }
        if (arr[i] > maxValue) {
            maxValue = arr[i];
        }
    }

    // Приводим сумму к double
    double average = static_cast<double>(sum) / SIZE;
    cout << "Минимум: " << minValue << '\n';
    cout << "Максимум: " << maxValue << '\n';
    cout << "Разность максимума и минимума: " << maxValue - minValue << '\n';
    cout << "Сумма: " << sum << '\n';
    cout << "Среднее: " << fixed << setprecision(2) << average << '\n';
    return 0;
}
