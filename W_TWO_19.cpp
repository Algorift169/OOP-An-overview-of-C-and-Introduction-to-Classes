#include <iostream>

using namespace std;

class Sample {
private:
    
    int dividend, divisor;

public:
    // Constructor
    Sample(int num, int den) {
        dividend = num;
        divisor = den;
    }

    // Inline member function to check divisibility
    inline bool isDivisible() {
        return (dividend % divisor == 0);
    }
};

int main() {
    Sample check1(10, 2), check2(10, 3);

    if (check1.isDivisible())
        cout << "10 is divisible by 2\n";

    if (check2.isDivisible())
        cout << "10 is divisible by 3\n";

    return 0;
}
