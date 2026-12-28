#include <clocale>
#include <iostream>

using namespace std;

int cube(int x);

int main() {
    setlocale(LC_ALL, "Russian");

    const int LIMIT = 1290;  // куб числа в этом диапазоне помещается в int
    int number;
    cout << "Введите целое число от -" << LIMIT << " до " << LIMIT << ": ";
    cin >> number;
    if (cin.fail() || number < -LIMIT || number > LIMIT) {
        cout << "Ошибка: введите целое число из указанного диапазона.\n";
        return 1;
    }

    cout << "Куб числа: " << cube(number) << '\n';
    return 0;
}

// x — число, куб которого нужно найти.
int cube(int x) {
    return x * x * x;
}
