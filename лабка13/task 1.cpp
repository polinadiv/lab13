#include <iostream>
using namespace std;

int main() {
    double a = 2.0, c = 5.0;
    double *p;

    p = &a;
    *p *= 3;
    *p += c;
    p = &c;

    cout << "Adress a: " << &a << endl;
    cout << "Adress c: " << &c << endl;
    cout << "Adress p: " << &p << endl;
    cout << "Adress to which p points: " << p << endl;
    cout << "a = " << a << ", c = " << c << endl;
    cout << "Value to which number points = " << *p << endl;
}