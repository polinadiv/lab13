#include <iostream>
using namespace std;

int main() {
    const int n = 7;
    int a[n] = {3, 5, 4, 6, 8, 7, 10};
    int count = 0;

    cout << "Elements larger than their left neighbor:\n";
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i-1]) {
            cout << "Index " << i << " (value " << a[i] << ")\n";
            count++;
        }
    }
    cout << "Amount of such elements: " << count << endl;
}