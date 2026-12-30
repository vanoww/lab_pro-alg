#include <clocale>
#include <iostream>
#include <string>

using namespace std;

class StringBuilder {
    int size = 8;
    int length = 0;
    char* data = new char[size];  // Выделяю первые 8 байт

public:
    // Создаю пустую строку
    StringBuilder() {
        cout << "Конструктор по умолчанию\n";
    }

    // Записываю начальный текст
    StringBuilder(const string& text) : StringBuilder() {
        append(text);
        cout << "Конструктор с параметрами\n";
    }

    // Копирую текст в отдельный массив
    StringBuilder(const StringBuilder& other) : StringBuilder() {
        append(other.toString());
        cout << "Конструктор копирования\n";
    }

    // Заменяю текст в готовом объекте
    StringBuilder& operator=(const StringBuilder& other) {
        if (this != &other) {
            clear();
            append(other.toString());
        }
        return *this;
    }

    void append(const string& text) {
        for (char letter : text) {
            if (length == size) {
                // Если места нет, увеличиваю массив вдвое
                char* temp = new char[size * 2];
                for (int i = 0; i < length; i++) {
                    temp[i] = data[i];
                }
                delete[] data;
                data = temp;
                size *= 2;
            }
            data[length] = letter;
            length++;
        }
    }

    string toString() const {
        return string(data, length);
    }

    void clear() {
        length = 0;  // Очищаю строку и оставляю память для нового текста
    }

    ~StringBuilder() {
        cout << "Деструктор. Длина текста в байтах: " << length << endl;
        delete[] data;  // Освобождаю свой массив
    }
};

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    StringBuilder a("Hello");
    StringBuilder b(a);
    b.append(" world");
    cout << "Оригинал: " << a.toString() << endl;
    cout << "Копия: " << b.toString() << endl;

    StringBuilder c;
    c = b;
    b.clear();  // Проверяю, что текст в c сохранился
    cout << "После очистки b: [" << b.toString() << "]\n";
    cout << "Строка c: " << c.toString() << endl;
    return 0;
}
