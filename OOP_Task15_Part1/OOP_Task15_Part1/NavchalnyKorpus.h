#pragma once
#include "Budynok.h"

class NavchalnyKorpus : public Budynok {
    int auditories;
public:
    NavchalnyKorpus(std::string a, int f, int au);
    void show() override;
    ~NavchalnyKorpus();
};