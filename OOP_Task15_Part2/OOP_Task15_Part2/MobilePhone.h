#pragma once
#include "DigitalDevice.h"

class MobilePhone : public DigitalDevice {
    int memory;

public:
    MobilePhone(string b, int p, int m);
    void show() override;
    ~MobilePhone();
};
