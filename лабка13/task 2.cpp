#include <iostream>
using namespace std;

int main() {
    double a = 4.5, b = -2.1, c = 7.8;
    double *pMin = &a, *pMax = &a;

    if (b < *pMin) pMin = &b;
    if (c < *pMin) pMin = &c;

    if (b > *pMax) pMax = &b;
    if (c > *pMax) pMax = &c;

    cout << "Minimum: " << *pMin << " (adress: " << pMin << ")\n";
    cout << "Maximum: " << *pMax << " (adress: " << pMax << ")\n";
}