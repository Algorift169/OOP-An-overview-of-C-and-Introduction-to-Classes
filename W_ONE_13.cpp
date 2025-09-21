 #include <iostream>

using namespace std;

int main()
{
    int num;
    cout << "Enter number: ";
    cin >> num;
    float fact=1;
    for(int j=num; j>=1; j--)
        fact = fact * j;
    cout << "Factorial is " << fact;
    return 0;
}