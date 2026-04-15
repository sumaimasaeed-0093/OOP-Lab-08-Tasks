#include <iostream>
using namespace std;

class ComplexNumber {
private:
    int real, imaginary;

public:
    ComplexNumber(int r = 0, int i = 0) {
        real = r;
        imaginary = i;
    }

    ComplexNumber operator +(ComplexNumber c) {
        return ComplexNumber(real + c.real, imaginary + c.imaginary);
    }

    ComplexNumber operator- (ComplexNumber c) {
        return ComplexNumber(real - c.real, imaginary - c.imaginary);
    }

    ComplexNumber operator* (ComplexNumber c) {
        int r = real * c.real - imaginary * c.imaginary;
        int i = real * c.imaginary + imaginary * c.real;
        return ComplexNumber(r, i);
    }

    bool operator == (ComplexNumber c) {
        return (real == c.real && imaginary == c.imaginary);
    }
    
    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    ComplexNumber c1(2, 3), c2(1, 3);
    ComplexNumber c3 = c1 + c2;

    cout << "Addition: ";
    c3.display(); 

    ComplexNumber c4(8, 3), c5(4, 6);
    ComplexNumber c6 = c4 - c5;

    cout << "Subtraction: ";
    c6.display();  

    ComplexNumber c7(2, 3), c8(2, 4);
    ComplexNumber c9 = c7 * c8;

    cout << "Multiplication: ";
    c9.display();  

    ComplexNumber c10(3, 6), c11(3, 5);

    if (c10 == c11)
        cout << "c10 and c11 are equal" << endl;
    else
        cout << "c10 and c11 are not equal" << endl;

    return 0;
}
