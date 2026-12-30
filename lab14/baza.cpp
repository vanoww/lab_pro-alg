#include <clocale>
#include <iostream>
#include <string>
#include <climits>

using namespace std;

class Car {
    string brand;
    int speed;

public:
    // Создаю машину без начальной скорости
    Car() : brand("Без марки"), speed(0) {
        cout << "Конструктор по умолчанию\n";
    }

    // Задаю марку и скорость
    Car(string name, int s) : brand(name), speed(s) {
        if (speed < 0) speed = 0;
        cout << "Конструктор с параметрами\n";
    }

    void accelerate(int x) {
        if (x > 0 && x <= INT_MAX - speed) speed += x;
    }

    void print() const {
        cout << brand << ", скорость " << speed << " км/ч" << endl;
    }

    // Показываю, какая машина удаляется
    ~Car() {
        cout << "Деструктор: " << brand << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    Car a;
    Car b("Lada", 40);
    b.accelerate(20);
    a.print();
    b.print();
    return 0;
}
