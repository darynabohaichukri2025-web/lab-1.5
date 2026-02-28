
#pragma once
#include <string>
#include "Liquid.h"
using namespace std;

class Alcohol
{
private:
    Liquid liquid;   // клас контейнер
    double strength; // міцність в %

public:
    
    Liquid getLiquid() const { return liquid; }
    double getStrength() const { return strength; }

    void setLiquid(Liquid liquid) { this->liquid = liquid; }
    void setStrength(double strength) { if (strength >= 0 && strength <= 100) this->strength = strength; }

    void Init(Liquid liquid, double strength);
    void Display() const;
    void Read();
};