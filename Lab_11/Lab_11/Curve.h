#pragma once
#include <iostream>
using namespace std;

class Curve {
public:
    virtual double value(double x) const = 0; // обчислення y(x)
    virtual void showType() const = 0; // справжній тип об'єкта
    virtual ~Curve() {} // віртуальний деструктор
};
