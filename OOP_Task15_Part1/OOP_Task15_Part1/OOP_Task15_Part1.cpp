#include <iostream>
#include <windows.h>
#include <locale.h>
using namespace std;

#include "Budynok.h"
#include "NavchalnyKorpus.h"

int main() {
    // Кодування української мови у VS Console
    setlocale(LC_ALL, "");
    system("chcp 65001 > nul");   // Важливо: той самий трюк, як у минулій роботі

    Budynok* arr[3];

    arr[0] = new Budynok("Київська 10", 5);
    arr[1] = new NavchalnyKorpus("Миру 21", 3, 25);
    arr[2] = new NavchalnyKorpus("Шевченка 7", 4, 32);

    cout << "=== Ієрархія Будинок — Навчальний корпус ===" << endl << endl;

    for (int i = 0; i < 3; i++)
        arr[i]->show();

    for (int i = 0; i < 3; i++)
        delete arr[i];

    return 0;
}