#include <cassert>
#include <iostream>

int main() {
    const int n = 16;
    int linear = 0, logarithmic = 0, quadratic = 0;
    int mixed = 0, logSquared = 0, dependent = 0;
    for (int i = 0; i < n; ++i) ++linear;
    for (int i = 1; i < n; i *= 2) ++logarithmic;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j) ++quadratic;
    for (int i = 0; i < n; ++i)
        for (int j = 1; j < n; j *= 2) ++mixed;
    for (int i = 1; i < n; i *= 2)
        for (int j = 1; j < n; j *= 2) ++logSquared;
    for (int i = 1; i < n; i *= 2)
        for (int j = 0; j < i; ++j) ++dependent;
    assert(linear == 16 && logarithmic == 4 && quadratic == 256);
    assert(mixed == 64 && logSquared == 16 && dependent == 15);
    std::cout << "Linear: " << linear << "\nLogarithmic: " << logarithmic
              << "\nQuadratic: " << quadratic << "\nMixed: " << mixed
              << "\nLog squared: " << logSquared << "\nDependent: " << dependent << '\n';
}
