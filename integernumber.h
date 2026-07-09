#ifndef INTEGER_NUMBER_H
#define INTEGER_NUMBER_H

#include <vector>

class IntegerNumber {
private:
    long long value;

public:
    IntegerNumber(long long val = 0);

    long long getValue() const;

    static IntegerNumber nod(const IntegerNumber& a, const IntegerNumber& b);

    static IntegerNumber nok(const IntegerNumber& a, const IntegerNumber& b);

    bool isPrime() const;

    std::vector<long long> primeFactors() const;
};

#endif
