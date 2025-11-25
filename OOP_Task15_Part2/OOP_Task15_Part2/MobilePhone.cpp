#include "MobilePhone.h"

MobilePhone::MobilePhone(string b, int p, int m)
    : DigitalDevice(b, p), memory(m) {
}

void MobilePhone::show() {
    cout << "Мобільний телефон\n";
    cout << "Бренд: " << brand << endl;
    cout << "Потужність: " << power << " Вт" << endl;
    cout << "Пам'ять: " << memory << " ГБ" << endl << endl;
}

MobilePhone::~MobilePhone() {}