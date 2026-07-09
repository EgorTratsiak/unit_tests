#include "IntegerNumber.h"
#include <cmath>
#include <vector>

IntegerNumber::IntegerNumber(long long val) : value(val) {}

long long IntegerNumber::getValue() const {
    return value;
}

IntegerNumber IntegerNumber::nod(const IntegerNumber& a, const IntegerNumber& b) {
    long long x = a.value < 0 ? -a.value : a.value;
    long long y = b.value < 0 ? -b.value : b.value;

    if (x == 0 && y == 0) return IntegerNumber(0);

    while (y != 0) {
        long long temp = y;
        y = x % y;
        x = temp;
    }
    return IntegerNumber(x);
}

IntegerNumber IntegerNumber::nok(const IntegerNumber& a, const IntegerNumber& b) {
    if (a.value == 0 || b.value == 0) return IntegerNumber(0);

    long long abs_a = a.value < 0 ? -a.value : a.value;
    long long abs_b = b.value < 0 ? -b.value : b.value;

    IntegerNumber temp_a(abs_a);
    IntegerNumber temp_b(abs_b);
    IntegerNumber g = nod(temp_a, temp_b);

    long long lcm_value = (abs_a / g.value) * abs_b;

    return IntegerNumber(lcm_value);
}

bool IntegerNumber::isPrime() const {
    if (value <= 1) return false;
    if (value <= 3) return true;
    if (value % 2 == 0 || value % 3 == 0) return false;

    long long sqrtVal = static_cast<long long>(std::sqrt(value));
    for (long long i = 5; i <= sqrtVal; i += 6) {
        if (value % i == 0 || value % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

std::vector<long long> IntegerNumber::primeFactors() const {
    std::vector<long long> factors;

    long long n = value < 0 ? -value : value;

    if (n <= 1) {
        return factors;
    }

    while (n % 2 == 0) {
        factors.push_back(2);
        n /= 2;
    }

    for (long long i = 3; i <= std::sqrt(n); i += 2) {
        while (n % i == 0) {
            factors.push_back(i);
            n /= i;
        }
    }

    if (n > 1) {
        factors.push_back(n);
    }

    return factors;
}
