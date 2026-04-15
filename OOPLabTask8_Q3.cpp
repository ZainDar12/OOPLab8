#include<iostream>
using namespace std;

class ComplexNumber {
private:
    float real;
    float imag;
public:
    ComplexNumber(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    ComplexNumber operator+(ComplexNumber c) {
        return ComplexNumber(real + c.real, imag + c.imag);
    }

    ComplexNumber operator-(ComplexNumber c) {
        return ComplexNumber(real - c.real, imag - c.imag);
    }

    ComplexNumber operator*(ComplexNumber c) {
        float r = (real * c.real) - (imag * c.imag);
        float i = (real * c.imag) + (imag * c.real);
        return ComplexNumber(r, i);
    }

    bool operator==(ComplexNumber c) {
        return (real == c.real && imag == c.imag);
    }

    void display() {
        if (imag >= 0)
            cout << real << " + " << imag << "i" << endl;
        else
            cout << real << " - " << -imag << "i" << endl;
    }
};

int main() {
    ComplexNumber c1(3, 4), c2(1, 2);
    ComplexNumber result;

    result = c1 + c2;
    cout << "Addition: ";
    result.display();

    ComplexNumber c3(8, 3), c4(5, 6);
    result = c3 - c4;
    cout << "Subtraction: ";
    result.display();

    ComplexNumber c5(2, 3), c6(1, 4);
    result = c5 * c6;
    cout << "Multiplication: ";
    result.display();

    ComplexNumber c7(3, 5), c8(3, 5), c9(4, 5);
    if (c7 == c8)
        cout << "c7 and c8 are equal" << endl;
    if (!(c7 == c9))
        cout << "c7 and c9 are not equal" << endl;

    return 0;
}
