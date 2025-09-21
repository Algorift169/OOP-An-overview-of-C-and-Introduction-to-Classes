#include <iostream>
#include <ctime>

using namespace std;

class Timer {
private:

    clock_t start;

public:
    // Constructor
    Timer() {
        start = clock();
        cout << "Timer started..." << endl;
    }

    // Destructor
    ~Timer() {
        clock_t end = clock();
        double elapsed = double(end - start) / CLOCKS_PER_SEC;
        cout << "Elapsed time: " << elapsed << " seconds" << endl;
    }
};

int main() {
    Timer t;

    char c;
    cout << "Press a key followed by ENTER to stop the timer: ";
    cin >> c;

    return 0;
}
