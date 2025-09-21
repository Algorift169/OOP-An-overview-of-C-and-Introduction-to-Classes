#include <iostream>

using namespace std;

class myClass {
private:
    int value;
    public:
    
    // Creating geter and seter functions
    void setValue(int v) { value = v; }
    int getValue() { return value; }
    
};

int main() {
    myClass object1, object2;

    object1.setValue(10);
    object2.setValue(20);
    cout <<"valuen for first object: "<< object1.getValue() << endl;
    cout <<"valuen for second object: "<< object2.getValue() << endl;

    return 0;
}



