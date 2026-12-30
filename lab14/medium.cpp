#include <clocale>
#include <iostream>

using namespace std;

class Counter {
    int min, max, value;

public:
    // Создаю обычный счётчик
    Counter() : min(0), max(10), value(0) {
        cout << "Конструктор по умолчанию\n";
    }

    // Указываю границы и начальное число
    Counter(int low, int high, int start) : min(low), max(high), value(start) {
        if (min > max) max = min;
        if (value < min || value > max) value = min;
        cout << "Конструктор с параметрами\n";
    }

    // Копирую границы и значение
    Counter(const Counter& c) {
        min = c.min;
        max = c.max;
        value = c.value;
        cout << "Конструктор копирования\n";
    }

    void increment() {
        if (value < max) value++;
    }

    void print() const {
        cout << "Диапазон от " << min << " до " << max << ", число " << value << endl;
    }

    // Вывожу последнее значение перед удалением
    ~Counter() {
        cout << "Деструктор счётчика со значением " << value << endl;
    }
};

void change(Counter copy) {
    copy.increment();  // Увеличиваю только копию
    copy.print();
}

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    Counter a(2, 5, 4);
    change(a);
    cout << "Оригинал: ";
    a.print();
    return 0;
}
