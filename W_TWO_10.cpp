#include <iostream>
#include <ctime>

using namespace std;

class TD {
    time_t currentTime;  // stores system time

public:
    // Constructor
    TD(time_t t) {
        currentTime = t;
    }
    
    void show() {
        tm *lt = localtime(&currentTime);
        cout << "Current Date and Time: "
             << lt->tm_mday << "/" << lt->tm_mon + 1 << "/" << lt->tm_year + 1900
             << " "
             << lt->tm_hour << ":" << lt->tm_min << ":" << lt->tm_sec
             << "\n";
    }
};

int main() {
    time_t now = time(0);  
    TD t1(now);             

    t1.show();             

    return 0;
}
