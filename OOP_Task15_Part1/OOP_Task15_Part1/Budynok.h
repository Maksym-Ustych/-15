#pragma once
#include <iostream>
#include <string>

class Budynok {
protected:
    std::string address;
    int floors;

public:
    Budynok(std::string a, int f);
    virtual void show();
    virtual ~Budynok();
};