#pragma once
#include "Curve.h"
#include <cmath>

class Hyperbola : public Curve {
private:
    double a, b;

public:
    Hyperbola(double a, double b);
    double value(double x) const override;
    void showType() const override;
};
