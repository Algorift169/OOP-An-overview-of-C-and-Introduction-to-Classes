#include <iostream>
#include <string>

using namespace std;

// Display date as string
void showDate(const string &dateStr) {
    cout << "Date: " << dateStr << "\n";
}

// Display date as integers
void showDate(int month, int day, int year) {
    cout << "Date: " << month << "/" << day << "/" << year << "\n";
}

int main() {
    string dateInput;
    int month, day, year;
    
    cout << "Enter date (MM/DD/YY) as string: ";
    getline(cin, dateInput);
    showDate(dateInput);
    
    cout << "Enter date as numbers (month day year): ";
    cin >> month >> day >> year;
    showDate(month, day, year);

    return 0;
}
