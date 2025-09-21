#include <iostream>
using namespace std;

class myClass {
public:
    int value;
};

int main() {
    myClass ob1, ob2;

    ob1.value = 10;
    ob2.value = 20;

    cout << ob1.value << "\n" << ob2.value << endl;

    return 0;
}
