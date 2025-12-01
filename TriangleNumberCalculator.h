#ifndef TRIANGLE_NUMBER_CALCULATOR_HPP
#define TRIANGLE_NUMBER_CALCULATOR_HPP

#include <vector>

class TriangleNumberCalculator {
public:
    int value(int n);
    int add(int n, int m);
    int subtract(int n, int m);
    int multiply(int n, int m);
    double divide(int n, int m);
    std::vector<int> sequence(int n);
};

#endif
