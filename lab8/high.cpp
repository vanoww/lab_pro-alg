#include <clocale>
#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // для русского текста

    string text;
    cout << "Повышенный уровень. Вариант 6\nВведите строку: ";
    if (!getline(cin, text)) {
        cout << "Не удалось прочитать строку.\n";
        return 1;
    }

    string result;
    size_t i = 0;
    while (i < text.size()) {
        size_t end = i + 1;
        // В UTF-8 байты с 128 по 191 продолжают начатый символ.
        while (end < text.size()) {
            unsigned char byte = static_cast<unsigned char>(text[end]);
            if (byte < 128 || byte > 191) {
                break;
            }
            end++;
        }
        string ch = text.substr(i, end - i);
        i = end;

        size_t count = 1;
        // Считаем, сколько таких же символов идёт подряд.
        while (i < text.size() && text.substr(i, ch.size()) == ch) {
            count++;
            i += ch.size();
        }
        result += ch;
        result += to_string(count);
    }

    cout << "Сжатая строка: " << result << '\n';
    return 0;
}
