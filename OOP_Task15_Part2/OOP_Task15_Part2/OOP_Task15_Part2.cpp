#include <iostream>
#include <windows.h>
#include <locale.h>
using namespace std;

#include "DigitalDevice.h"
#include "MobilePhone.h"

int main() {
    // Кодування української мови у VS Console
    setlocale(LC_ALL, "");
    system("chcp 65001 > nul");

    DigitalDevice* arr[3];

    arr[0] = new DigitalDevice("Samsung", 15);
    arr[1] = new MobilePhone("iPhone", 20, 128);
    arr[2] = new MobilePhone("Xiaomi", 18, 256);

    cout << "=== Ієрархія Цифровий пристрій – Мобільний телефон ===\n\n";

    for (int i = 0; i < 3; i++)
        arr[i]->show();

    for (int i = 0; i < 3; i++)
        delete arr[i];

    return 0;
}