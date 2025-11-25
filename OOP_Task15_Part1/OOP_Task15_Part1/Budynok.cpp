#include "Budynok.h"
#include <iostream>
using namespace std;

Budynok::Budynok(string a, int f) : address(a), floors(f) {}

void Budynok::show() {
    cout << "Будинок" << endl;
    cout << "Адреса: " << address << endl;
    cout << "Кількість поверхів: " << floors << endl << endl;
}

Budynok::~Budynok() {}