#include <iostream>
using namespace std;

class Complex {
    float real, imag;

public:
    // constructor
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    // operator +
    Complex operator + (Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    // operator -
    Complex operator - (Complex c) {
        Complex temp;
        temp.real = real - c.real;
        temp.imag = imag - c.imag;
        return temp;
    }

    void display() {
        cout << real;
        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";
        cout << endl;
    }
};

int main() {
    Complex c1(2, 3), c2(1, 4), c3;

    cout << "First Complex: ";
    c1.display();

    cout << "Second Complex: ";
    c2.display();

    // addition
    c3 = c1 + c2;
    cout << "Addition: ";
    c3.display();

    // subtraction
    c3 = c1 - c2;
    cout << "Subtraction: ";
    c3.display();

    return 0;
}
