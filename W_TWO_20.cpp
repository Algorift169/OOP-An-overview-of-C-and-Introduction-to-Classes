#include <iostream>

using namespace std;

inline int absVal(int n) {
    
    cout << "In integer abs()\n";
    return n < 0 ? -n : n;
}

inline long absVal(long n) {
    
    cout << "In long abs()\n";
    return n < 0 ? -n : n;
}

inline double absVal(double n) {
    
    cout << "In double abs()\n";
    return n < 0 ? -n : n;
}

int main() {
    
    cout << "Absolute value of -10: " << absVal(-10) << "\n\n";
    cout << "Absolute value of -10L: " << absVal(-10L) << "\n\n";
    cout << "Absolute value of -10.01: " << absVal(-10.01) << "\n";

    return 0;
}
