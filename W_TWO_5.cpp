#include <iostream>
#include <ctime>

using namespace std;

class Stopwatch {
private:
    
    clock_t startTime;
    double elapsed;

public:
    
    // Constructor: initialize elapsed time to 0
    Stopwatch() {
        elapsed = 0;
        startTime = 0;
        cout << "Stopwatch created. Elapsed time set to 0.\n";
    }

    // Start the stopwatch
    void start() {
        startTime = clock();
        cout << "Stopwatch started...\n";
    }

    // Stop the stopwatch and update elapsed time
    void stop() {
        if (startTime == 0) {
            cout << "Stopwatch has not been started yet.\n";
            return;
        }
        clock_t endTime = clock();
        elapsed += double(endTime - startTime) / CLOCKS_PER_SEC;
        startTime = 0;
        cout << "Stopwatch stopped.\n";
    }
    
    void show() {
        cout << "Elapsed time: " << elapsed << " seconds\n";
    }

    // Destructor: 
    ~Stopwatch() {
        cout << "Stopwatch destroyed. Total elapsed time: " << elapsed << " seconds\n";
    }
};

int main() {
    Stopwatch sw;

    char c;
    cout << "Press ENTER to start the stopwatch...";
    cin.get();
    sw.start();

    cout << "Press ENTER to stop the stopwatch...";
    cin.get();
    sw.stop();

    sw.show();

    return 0;
}
