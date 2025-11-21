#include "Line.h"

Line::Line(double a_, double b_) : a(a_), b(b_) {}

double Line::value(double x) const {
    return a * x + b;
}

void Line::showType() const {
    cout << "Type: Line (y = ax + b)" << endl;
}
