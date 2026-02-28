#include "Liquid.h"
#include <iostream>
using namespace std;

void Liquid::Init(string name, double density)
{
    setName(name);
    setDensity(density);
}

void Liquid::Display() const
{
    cout << endl;
    cout << "Liquid name = " << name << endl;
    cout << "Density = " << density << " kg/m3" << endl;
}

void Liquid::Read()
{
    string n;
    double d;
    cout << "Enter liquid name: "; cin >> n;
    cout << "Enter density: "; cin >> d;
    Init(n, d);
}