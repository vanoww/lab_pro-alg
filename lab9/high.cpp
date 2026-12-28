#include <clocale>
#include <iostream>

using namespace std;

int readIndex();
int fibonacciIterative(int n);
int fibonacciRecursive(int n);
void printResults(int n);
void printSequence(int n);

int main() {
    setlocale(LC_ALL, "Russian");

    int n = readIndex();
    if (n == -1) {
        return 1;
    }

    printResults(n);
    printSequence(n);
    return 0;
}

// Считываем номер числа. При ошибке возвращаем -1.
int readIndex() {
    const int MAX_INDEX = 35;  // простая рекурсия быстро замедляется с ростом n
    int n;
    cout << "Введите номер числа Фибоначчи от 0 до " << MAX_INDEX << ": ";
    cin >> n;
    if (cin.fail() || n < 0 || n > MAX_INDEX) {
        cout << "Ошибка: неверный номер.\n";
        return -1;
    }
    return n;
}

// Находим F(n) циклом. В first и second лежат два соседних числа.
int fibonacciIterative(int n) {
    if (n == 0) {
        return 0;
    }

    int first = 0;
    int second = 1;
    for (int i = 1; i < n; i++) {
        int next = first + second;
        first = second;
        second = next;
    }
    return second;
}

// Для n = 0 и n = 1 ответ известен, остальные числа считаем рекурсией.
int fibonacciRecursive(int n) {
    if (n < 2) {
        return n;
    }
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

// Показываем, что оба способа дают одно и то же F(n).
void printResults(int n) {
    cout << "Рекурсивно: " << fibonacciRecursive(n) << '\n';
    cout << "Итеративно: " << fibonacciIterative(n) << '\n';
}

// Выводим последовательность от F(0) до F(n) включительно.
void printSequence(int n) {
    cout << "Последовательность:";
    for (int i = 0; i <= n; i++) {
        cout << ' ' << fibonacciIterative(i);
    }
    cout << '\n';
}
