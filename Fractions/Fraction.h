#ifndef FRACTION_H
#define FRACTION_H

#include <string>
class Fraction {
public:
    int numerator;
    int denominator;

    Fraction();
    Fraction(int n, int d);
    Fraction(const std::string& text);

    int gcd(int n, int d) const;
};

#endif
