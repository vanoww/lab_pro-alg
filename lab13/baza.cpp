#include <clocale>
#include <iostream>
#include <string>
#include <climits>

using namespace std;

class Car {
    string brand;
    int speed = 0;

public:
    void set(string name, int s) {
        if (name.empty() || s < 0) return;
        this->brand = name;
        this->speed = s;
    }

    void accelerate(int x) {
        // Проверяю, что скорость можно увеличить
        if (x > 0 && x <= INT_MAX - speed) speed += x;
    }

    void print() const {
        cout << brand << ", скорость " << speed << " км/ч" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    Car car;
    car.set("Lada", 40);
    car.print();

    car.accelerate(20);  // Увеличиваю скорость на 20 км/ч
    car.print();
    return 0;
}
