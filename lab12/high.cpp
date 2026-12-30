#include <clocale>
#include <iostream>
#include <cstring>
#include <new>
#include <utility>
#include <limits>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");  // Для поддержки русского языка
    setlocale(LC_COLLATE, "ru-RU.UTF8");  // Для поддержки русского языка
    int n;
    cout << "Количество строк: ";
    if (!(cin >> n) || n <= 0) return 1;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    char** words = new (nothrow) char*[n];  // Создаю массив адресов
    if (words == nullptr) return 1;

    int count = 0;
    cout << "Введите строки по одной (до 255 байт):\n";
    for (int i = 0; i < n; i++) {
        words[i] = new (nothrow) char[256];  // Выделяю место для строки
        if (words[i] == nullptr) break;
        count++;
        if (!cin.getline(words[i], 256)) break;
    }

    bool ok = count == n && !cin.fail();
    if (ok) {
        // Сравниваю строки и меняю их адреса местами
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (strcoll(words[i], words[j]) > 0) {
                    swap(words[i], words[j]);
                }
            }
        }
        cout << "По алфавиту:\n";
        for (int i = 0; i < n; i++) cout << words[i] << endl;
    }

    // Сначала удаляю строки, потом массив адресов
    for (int i = count - 1; i >= 0; i--) {
        delete[] words[i];
        words[i] = nullptr;
    }
    delete[] words;
    words = nullptr;
    if (!ok) return 1;
    return 0;
}
