#include <iostream>
#include <cstring>

using namespace std;

struct Account {
private:
    double balance;
    char name[40];

public:
    // Constructor
    Account(double bal, const char *n) {
        balance = bal;
        strcpy(name, n);
    }

    // Display function
    void show() {
        cout << "Name: " << name << ": $" << balance;
        if (balance < 0.0)
            cout << " **";
        cout << "\n";
    }
};

int main() {
    Account acc1(100.12, "Johnson");
    Account acc2(-12.34, "Hedricks");

    acc1.show();
    acc2.show();

    return 0;
}
