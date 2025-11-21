#include "Ellipse.h"

Ellipse::Ellipse(double a_, double b_) : a(a_), b(b_) {}

double Ellipse::value(double x) const {
    if (abs(x) > a) {
        throw runtime_error("x is outside ellipse domain");
    }
    return b * sqrt(1.0 - (x * x) / (a * a));
}

void Ellipse::showType() const {
    cout << "Type: Ellipse (x^2/a^2 + y^2/b^2 = 1)" << endl;
}
