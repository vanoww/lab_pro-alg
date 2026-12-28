#include <cctype>
#include <clocale>
#include <iostream>
#include <string>

using namespace std;

void toUpper(string& str);
void printText(const string& str);

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите строку: ";
    if (!getline(cin, text)) {
        cout << "Ошибка: строка не прочитана.\n";
        return 1;
    }

    toUpper(text);
    printText(text);
    return 0;
}

// Меняем переданную строку. Латиница занимает один байт, кириллица в UTF-8 — два.
void toUpper(string& str) {
    const string lower = "абвгдеёжзийклмнопрстуфхцчшщъыьэюя";
    const string upper = "АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";

    for (size_t i = 0; i < str.size(); i++) {
        unsigned char ch = static_cast<unsigned char>(str[i]);
        if (ch < 128) {
            str[i] = static_cast<char>(toupper(ch));
        } else if (i + 1 < str.size()) {
            size_t pos = lower.find(str.substr(i, 2));
            if (pos != string::npos) {
                str.replace(i, 2, upper.substr(pos, 2));
                i++;  // второй байт этой буквы уже обработан
            }
        }
    }
}

// Константная ссылка позволяет вывести строку без копирования.
void printText(const string& str) {
    cout << "В верхнем регистре: " << str << '\n';
}
