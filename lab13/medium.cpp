#include <clocale>
#include <iostream>

using namespace std;

class Counter {
    int value = 0;
    int min = 0;
    int max = 10;

public:
    bool set(int low, int high, int start) {
        // Проверяю границы и начальное число
        if (start < low || start > high) return false;
        min = low;
        max = high;
        value = start;
        return true;
    }

    void increment() {
        if (value < max) value++;
    }

    void decrement() {
        if (value > min) value--;
    }

    void reset() {
        value = min;
    }

    int getValue() const {
        return value;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    Counter c;
    if (!c.set(0, 5, 4)) return 1;

    // Дважды прибавляю 1 и проверяю, что число не больше 5
    c.increment();
    c.increment();
    cout << "После увеличения: " << c.getValue() << endl;

    c.decrement();
    cout << "После уменьшения: " << c.getValue() << endl;
    c.reset();
    cout << "После сброса: " << c.getValue() << endl;
    return 0;
}
