#include <clocale>
#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>

using namespace std;

class Polynomial {
    vector<double> a;
    int n;

public:
    Polynomial(int size) {
        n = max(1, size);
        a.resize(n, 0);  // Заполняю коэффициенты нулями
    }

    void set(int i, double number) {
        if (i >= 0 && i < n && isfinite(number)) a[i] = number;
    }

    double evaluate(double x) const {
        double sum = 0;
        for (int i = 0; i < n; i++) {
            sum += a[i] * pow(x, i);  // Подставляю x в многочлен
        }
        return sum;
    }

    Polynomial add(const Polynomial& b) const {
        Polynomial c(max(n, b.n));
        // Складываю числа при одинаковых степенях x
        for (int i = 0; i < n; i++) c.a[i] = a[i];
        for (int i = 0; i < b.n; i++) c.a[i] += b.a[i];
        return c;
    }

    Polynomial multiply(const Polynomial& b) const {
        Polynomial c(n + b.n - 1);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < b.n; j++) {
                // Умножаю коэффициенты и складываю степени
                c.a[i + j] += a[i] * b.a[j];
            }
        }
        return c;
    }

    Polynomial derivative() const {
        Polynomial c(n - 1);
        for (int i = 1; i < n; i++) {
            c.a[i - 1] = a[i] * i;  // Нахожу производную
        }
        return c;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка

    Polynomial p(3), q(2);
    // Задаю P = 1 + 2x^2 и Q = 3 + x
    p.set(0, 1);
    p.set(2, 2);
    q.set(0, 3);
    q.set(1, 1);

    double x;
    cout << "Введите x: ";
    if (!(cin >> x)) return 1;

    cout << "P(x) = " << p.evaluate(x) << endl;
    cout << "Q(x) = " << q.evaluate(x) << endl;
    cout << "Сумма: " << p.add(q).evaluate(x) << endl;
    cout << "Произведение: " << p.multiply(q).evaluate(x) << endl;
    cout << "Производная P: " << p.derivative().evaluate(x) << endl;
    return 0;
}
