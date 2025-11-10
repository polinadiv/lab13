#include <iostream>
using namespace std;

int main() {
    const int n = 8;
    double a[n] = {10, 8, 6, 5, 9, 7, 4, 2};

    for (int i = 0; i < n - 2; i++) {
        double *p1 = &a[i], *p2 = &a[i+1], *p3 = &a[i+2];
        if (*p1 > *p2 && *p2 > *p3) {
            cout << "Descending triple: " << *p1 << ", " << *p2 << ", " << *p3
                 << " (starts with index " << i << ")\n";
        }
    }
}