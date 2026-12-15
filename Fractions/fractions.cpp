#include "Fraction.h"
#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int n, int d) {
    numerator = n;
    denominator = d;
}
Fraction::Fraction(const string& text) {
    size_t slashPosition = text.find('/');

    string numeratorText = text.substr(0, slashPosition);
    string denominatorText = text.substr(slashPosition + 1);

    numerator = atoi(numeratorText.c_str());
    denominator = atoi(denominatorText.c_str());
}
int Fraction::gcd(int n, int d) const {
    n = abs(n);
    d = abs(d);

    while (d != 0) {
        int remainder = n % d;
        n = d;
        d = remainder;
    }

    return n;
}

