#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

public:
    Fraction(int n = 0, int d = 1) {
        numerator = n;
        denominator = d;
    }

    Fraction add(Fraction f) {
        Fraction result;
        result.numerator = (numerator * f.denominator) + (f.numerator * denominator);
        result.denominator = denominator * f.denominator;
        return result;
    }

    Fraction multiply(Fraction f) {
        Fraction result;
        result.numerator = numerator * f.numerator;
        result.denominator = denominator * f.denominator;
        return result;
    }

    void display() {
        cout << numerator << "/" << denominator << endl;
    }
};

int main() {
    Fraction f1(3, 4);
    Fraction f2(1, 2);
    Fraction result;

    cout << "f1: ";
    f1.display();

    cout << "f2: ";
    f2.display();

    cout << "f1 + f2: ";
    result = f1.add(f2);
    result.display();

    cout << "f1 * f2: ";
    result = f1.multiply(f2);
    result.display();

    return 0;
}