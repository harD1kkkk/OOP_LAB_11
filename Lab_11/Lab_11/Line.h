#pragma once
#include "Curve.h"

class Line : public Curve {
private:
    double a, b;

public:
    Line(double a, double b);
    double value(double x) const override;
    void showType() const override;
};
