#include <iostream>

using namespace std;

union IntBytes {
    
    short int num;       // 16-bit integer
    unsigned char bytes[2]; \

};

int main() {
    
    IntBytes value;

    cout << "Enter a 16-bit integer: ";
    cin >> value.num;

    cout << "Original number: " << value.num << "\n";
    cout << "Original bytes: " 
         << hex << (int)value.bytes[1] << " " 
         << hex << (int)value.bytes[0] << dec << "\n";
    
    unsigned char temp = value.bytes[0];
    value.bytes[0] = value.bytes[1];
    value.bytes[1] = temp;

    cout << "After swapping bytes: " << value.num << "\n";
    cout << "Swapped bytes: " 
         << hex << (int)value.bytes[1] << " " 
         << hex << (int)value.bytes[0] << dec << "\n";

    return 0;
}
