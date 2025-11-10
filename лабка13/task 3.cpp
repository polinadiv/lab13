#include <iostream>
using namespace std;

int main() {
    const int n = 6;
    double a[n] = {3.1, -1.2, 4.5, -7.8, 2.2, -0.5};
    double *pMin = &a[0];

    for (int i = 0; i < n; i += 2) {
        if (a[i] < *pMin) pMin = &a[i];
    }

    cout << "Minimum among even numbers: " << *pMin << " (adress: " << pMin << ")\n";
}