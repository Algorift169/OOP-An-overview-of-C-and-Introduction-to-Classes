// Exercise 1: page 18
#include <iostream>

using namespace std;

int main() {
    double hours, wage, grossPay;

    cout << "Enter number of hours worked: ";
    cin >> hours;

    cout << "Enter hourly wage: ";
    cin >> wage;

    grossPay = hours * wage;

    cout << "Employee's Gross Pay = " << grossPay << endl;

    return 0;
}
