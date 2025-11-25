#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
#include <locale.h>
using namespace std;

// === Шаблонна функція для пошуку у діапазоні ===
template <typename T>
vector<T> findInRange(const vector<T>& arr, T low, T high) {
    vector<T> result;

    for (const auto& el : arr) {
        if (el >= low && el <= high)
            result.push_back(el);
    }

    return result;
}

// === Функція виведення ===
template <typename T>
void printVector(const vector<T>& v) {
    if (v.empty()) {
        cout << "Немає значень у діапазоні." << endl;
        return;
    }

    for (const auto& el : v)
        cout << el << " ";
    cout << endl;
}

int main() {
    // Коректне відображення української мови у Windows-консолі
    setlocale(LC_ALL, "");
    system("chcp 65001 > nul");

    // === 1) int ====================================
    vector<int> arrInt = { 1, 5, 10, 20, 50, 100 };

    cout << "=== int: діапазон 5..30 ===" << endl;
    printVector(findInRange(arrInt, 5, 30));
    cout << endl;

    // === 2) double =================================
    vector<double> arrDouble = { 1.1, 5.5, 7.2, 12.8, 30.3 };

    cout << "=== double: діапазон 5..15 ===" << endl;
    printVector(findInRange(arrDouble, 5.0, 15.0));
    cout << endl;

    // === 3) char ===================================
    vector<char> arrChar = { 'a', 'b', 'c', 'd', 'x', 'z' };

    cout << "=== char: діапазон 'b'..'x' ===" << endl;
    printVector(findInRange(arrChar, 'b', 'x'));
    cout << endl;

    // === 4) string =================================
    vector<string> arrStr = { "apple", "banana", "car", "desk", "zoo" };

    cout << "=== string: діапазон \"banana\"..\"desk\" ===" << endl;
    printVector(findInRange(arrStr, string("banana"), string("desk")));
    cout << endl;

    return 0;
}
