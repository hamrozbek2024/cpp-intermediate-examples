#include <iostream>
using namespace std;

int main() {
    int a[] = {5, 1, 9, 3, 7};
    int n = 5;

    int max1 = INT_MIN, max2 = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] != max1) {
            max2 = a[i];
        }
    }

    cout << "Ikkinchi eng katta son: " << max2;
}
