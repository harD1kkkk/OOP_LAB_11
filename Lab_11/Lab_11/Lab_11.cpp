#include "Line.h"
#include "Ellipse.h"
#include "Hyperbola.h"

int main() {
    Curve* arr[3];

    arr[0] = new Line(2, 5); // y = 2x + 5
    arr[1] = new Ellipse(5, 3); // еліпс a=5, b=3
    arr[2] = new Hyperbola(4, 2); // гіпербола a=4, b=2

    cout << "=== Polymorphic objects ===" << endl;

    for (int i = 0; i < 3; i++) {
        arr[i]->showType(); // справжній тип
        cout << "y(2) = " << arr[i]->value(2) << endl;
        cout << "-------------------------" << endl;
        delete arr[i];
    }

    return 0;
}
