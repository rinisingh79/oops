
#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    // Binary operator overloading
    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    // Unary operator overloading
    Complex operator-() {
        return Complex(-real, -imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(5, 3);
    Complex c2(2, 4);

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    Complex c3 = c1 + c2;

    cout << "Addition: ";
    c3.display();

    Complex c4 = -c1;

    cout << "Unary Minus: ";
    c4.display();

    return 0;
}
