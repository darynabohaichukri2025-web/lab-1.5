#include "Alcohol.h"
#include <iostream>
using namespace std;

void Alcohol::Init(Liquid liquid, double strength)
{
    setLiquid(liquid);
    setStrength(strength);
}

void Alcohol::Display() const
{
    cout << endl;
    cout << "Alcohol content: " << endl;
    liquid.Display(); // виводимо рідину
    cout << "Strength = " << strength << "%" << endl;
}

void Alcohol::Read()
{
    Liquid l;
    double s;
    cout << "Enter liquid info:" << endl;
    l.Read(); // зчитуємо дані для рідни
    cout << "Enter alcohol strength (%): "; cin >> s;
    Init(l, s); // встановлюємо об'єк і міцність
}