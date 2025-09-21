#include <iostream>
using namespace std;

int main() {
    int feet;
    const int INCHES_PER_FOOT = 12;

    cout << "Enter feet (0 to exit): ";
    cin >> feet;

    while (feet != 0) {
        cout << feet << " feet = " << feet * INCHES_PER_FOOT << " inches" << endl;
        cout << "\nEnter feet (0 to exit): ";
        cin >> feet;
    }

    cout << "Program ended." << endl;
    return 0;
}
