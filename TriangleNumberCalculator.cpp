#include "TriangleNumberCalculator.h"

int TriangleNumberCalculator::value(int n) {
    if (n <= 1) return n;
    return n + value(n - 1);
}

int TriangleNumberCalculator::add(int n, int m) {
    return value(n) + value(m);
}

int TriangleNumberCalculator::subtract(int n, int m) {
    return value(n) - value(m);
}

int TriangleNumberCalculator::multiply(int n, int m) {
    return value(n) * value(m);
}

double TriangleNumberCalculator::divide(int n, int m) {
    return static_cast<double>(value(n)) / value(m);
}

std::vector<int> TriangleNumberCalculator::sequence(int n) {
    std::vector<int> seq;
    for (int i = 1; i <= n; i++) {
        seq.push_back(value(i));
    }
    return seq;
}
