#include <cctype>
#include <clocale>
#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // для русского текста

    string text;
    cout << "Средний уровень. Вариант 6\nВведите строку: ";
    if (!getline(cin, text)) {
        cout << "Не удалось прочитать строку.\n";
        return 1;
    }

    string result;
    size_t words = 0;
    bool inWord = false;  // показывает, находимся ли внутри слова

    for (char ch : text) {
        if (ch != ' ') {  // переносим всё, кроме обычного пробела
            result += ch;
        }

        unsigned char byte = static_cast<unsigned char>(ch);
        if (byte < 128 && isspace(byte)) {  // пробел или табуляция разделяют слова
            inWord = false;
        } else if (!inWord) {  // началось новое слово
            words++;
            inWord = true;
        }
    }

    cout << "Строка без пробелов: " << result << '\n';
    cout << "Количество слов в исходной строке: " << words << '\n';
    return 0;
}
