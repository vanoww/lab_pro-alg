#include <clocale>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian"); // для поддержки русского

    const int SIZE = 20;  // создание переменных
    const int LOW = -50;
    const int HIGH = 50;
    const int COLUMNS = 10;
    const int WIDTH = 5;
    int arr[SIZE];

    // Заполняем массив случайными числами
    srand(static_cast<unsigned>(time(nullptr)));
    for (int i = 0; i < SIZE; i++) {
        arr[i] = LOW + rand() % (HIGH - LOW + 1);
    }

    cout << "Повышенный уровень. Вариант 6\n";
    cout << "До сортировки (" << SIZE << " чисел от " << LOW << " до "
         << HIGH << "):\n";
    for (int i = 0; i < SIZE; i++) {
        cout << setw(WIDTH) << arr[i];
        if ((i + 1) % COLUMNS == 0) {
            cout << '\n';
        }
    }

    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - 1 - i; j++) {
            // Сравниваем соседей и меняем их местами при неверном порядке
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "После сортировки:\n";     // вывод результата
    for (int i = 0; i < SIZE; i++) {
        cout << setw(WIDTH) << arr[i];
        if ((i + 1) % COLUMNS == 0) {
            cout << '\n';
        }
    }

    return 0;
}
