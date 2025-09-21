#include <iostream>

using namespace std;

// min() for integers
int min(int a, int b) {
    return (a < b) ? a : b;
}

// min() for doubles
double min(double a, double b) {
    return (a < b) ? a : b;
}

// min() for characters
char min(char a, char b) {
    return (a < b) ? a : b;
}

int main() {
    int i1, i2;
    double d1, d2;
    char c1, c2;
    
    cout << "Enter two integers: ";
    cin >> i1 >> i2;
    cout << "Smaller integer: " << min(i1, i2) << "\n\n";
    
    cout << "Enter two doubles: ";
    cin >> d1 >> d2;
    cout << "Smaller double: " << min(d1, d2) << "\n\n";
    
    cout << "Enter two characters: ";
    cin >> c1 >> c2;
    cout << "Smaller character: " << min(c1, c2) << "\n";

    return 0;
}
