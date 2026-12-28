#include <clocale>
#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // для русского текста

    string text;
    cout << "Базовый уровень. Вариант 6\nВведите строку: ";
    if (!getline(cin, text)) {  // читаем строку вместе с пробелами
        cout << "Не удалось прочитать строку.\n";
        return 1;
    }

    int count = 0;
    for (char ch : text) {  // берём символы строки по одному
        if (ch == 'a') {  // считаем только строчную латинскую a
            count++;
        }
    }

    cout << "Количество символов 'a': " << count << '\n';
    return 0;
}
