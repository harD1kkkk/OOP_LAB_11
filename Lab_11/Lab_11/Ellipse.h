#pragma once
#include "Curve.h"
#include <cmath>

class Ellipse : public Curve {
private:
    double a, b;

public:
    Ellipse(double a, double b);
    double value(double x) const override;
    void showType() const override;
};
