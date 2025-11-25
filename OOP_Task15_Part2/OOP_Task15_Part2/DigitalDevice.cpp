#include "DigitalDevice.h"

DigitalDevice::DigitalDevice(string b, int p) : brand(b), power(p) {}

void DigitalDevice::show() {
    cout << "Цифровий пристрій\n";
    cout << "Бренд: " << brand << endl;
    cout << "Потужність: " << power << " Вт" << endl << endl;
}

DigitalDevice::~DigitalDevice() {}