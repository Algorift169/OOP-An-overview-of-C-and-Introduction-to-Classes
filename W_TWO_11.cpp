#include <iostream>
using namespace std;

class Box {
private:
    
    double length, width, height;
    double volume;

public:
    
    // Constructor
    Box(double l, double w, double h) {
        cout<<"Box being constructed by two parameterized constructor..."<<endl;
        length = l;
        width = w;
        height = h;
        volume = length * width * height;
    }
    
    void vol() {
        cout << "Volume of the box: " << volume << endl;
    }
};

int main() {
    
    Box b1(3.0, 4.0, 5.0);
    Box b2(2.5, 6.0, 4.0);

    b1.vol();
    b2.vol();

    return 0;
}
