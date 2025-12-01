#include <iostream>
#include "TriangleNumberCalculator.h"

using namespace std;

int main() {
    TriangleNumberCalculator calc;

    cout << calc.value(1) << "\n";
    cout << calc.value(2) << "\n";
    cout << calc.value(4) << "\n";

    cout << calc.add(1, 1) << "\n";
    cout << calc.add(2, 3) << "\n";
    cout << calc.add(4, 2) << "\n";

    cout << calc.subtract(1, 1) << "\n";
    cout << calc.subtract(2, 3) << "\n";
    cout << calc.subtract(4, 2) << "\n";

    cout << calc.multiply(3, 4) << "\n";
    cout << calc.divide(4, 2) << "\n";

}
