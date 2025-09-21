#include <iostream>
using namespace std;

class MyClass {
    int a, b;

public:
    // Parameterized Constructor 
    MyClass(int x, int y) {
        cout << "In constructor\n";
        a = x;
        b = y;
    }
    
    void show() {
        cout << a << " " << b << "\n";
    }
};

int main() {
    MyClass ob(4, 7);
    ob.show();

    return 0;
}
