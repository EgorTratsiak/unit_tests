#include <QtTest>
#include "IntegerNumber.h"

class TestInteger : public QObject
{
    Q_OBJECT

private slots:
    void testNod();
    void testNok();
    void testIsPrime();
    void testPrimeFactors();

};

void TestInteger::testNod()
{ 
    QCOMPARE(IntegerNumber::nod(IntegerNumber(100), IntegerNumber(25)).getValue(), 25);
    long long big1 = 3000000000LL;
    long long big2 = 5000000000LL;
    QCOMPARE(IntegerNumber::nod(IntegerNumber(big1), IntegerNumber(big2)).getValue(), 1000000000LL);
}

void TestInteger::testNok()
{
    IntegerNumber a(12);
    IntegerNumber b(18);
    IntegerNumber result = IntegerNumber::nok(a, b);
    QCOMPARE(result.getValue(), 36);

    long long big1 = 3000000000LL;
    long long big2 = 5000000000LL;
    QCOMPARE(IntegerNumber::nok(IntegerNumber(big1), IntegerNumber(big2)).getValue(), 15000000000LL);
}

void TestInteger::testIsPrime()
{
    QVERIFY(IntegerNumber(17).isPrime() == true);
    QVERIFY(IntegerNumber(25).isPrime() == false);
}

void TestInteger::testPrimeFactors()
{
    QCOMPARE(IntegerNumber(11).primeFactors(), std::vector<long long>({11}));
    QCOMPARE(IntegerNumber(49).primeFactors(), std::vector<long long>({7, 7}));
    QCOMPARE(IntegerNumber(24).primeFactors(), std::vector<long long>({2, 2, 2, 3}));

}
QTEST_APPLESS_MAIN(TestInteger)
#include "tst_integer.moc"
