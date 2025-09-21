#include <iostream>
#include <cmath>

using namespace std;

// sroot() for int
double sroot(int n) {
    return sqrt(static_cast<double>(n));
}

// sroot() for long
double sroot(long n) {
    return sqrt(static_cast<double>(n));
}

// sroot() for double
double sroot(double n) {
    return sqrt(n);
}

int main() {
    int i;
    long l;
    double d;

    cout << "Enter an integer: ";
    cin >> i;
    cout << "Square root: " << sroot(i) << "\n\n";

    cout << "Enter a long integer: ";
    cin >> l;
    cout << "Square root: " << sroot(l) << "\n\n";

    cout << "Enter a double: ";
    cin >> d;
    cout << "Square root: " << sroot(d) << "\n";

    return 0;
}
