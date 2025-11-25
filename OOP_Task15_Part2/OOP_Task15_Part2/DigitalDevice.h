#pragma once
#include <iostream>
#include <string>
using namespace std;

class DigitalDevice {
protected:
    string brand;
    int power;

public:
    DigitalDevice(string b, int p);
    virtual void show();
    virtual ~DigitalDevice();
};