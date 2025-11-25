#include "NavchalnyKorpus.h"
#include <iostream>
using namespace std;

NavchalnyKorpus::NavchalnyKorpus(string a, int f, int au)
    : Budynok(a, f), auditories(au) {
}

void NavchalnyKorpus::show() {
    cout << "Навчальний корпус" << endl;
    cout << "Адреса: " << address << endl;
    cout << "Поверхів: " << floors << endl;
    cout << "Аудиторій: " << auditories << endl << endl;
}

NavchalnyKorpus::~NavchalnyKorpus() {}