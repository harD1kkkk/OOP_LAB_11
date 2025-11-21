#include "Hyperbola.h"

Hyperbola::Hyperbola(double a_, double b_) : a(a_), b(b_) {}

double Hyperbola::value(double x) const {
    if (abs(x) < a) {
        cout << "Warning: x is inside forbidden hyperbola zone" << endl;
        return 0;
    }
    return b * sqrt((x * x) / (a * a) - 1.0);
}

void Hyperbola::showType() const {
    cout << "Type: Hyperbola (x^2/a^2 - y^2/b^2 = 1)" << endl;
}
