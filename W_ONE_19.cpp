#include <iostream>
#include <string>
#include <chrono>
#include <thread>

using namespace std;

// sleep() for integer seconds
void sleep(int seconds) {
    cout << "Sleeping for " << seconds << " seconds...\n";
    this_thread::sleep_for(chrono::seconds(seconds));
}

// sleep() for string representation of seconds
void sleep(const string &secondsStr) {
    int seconds = stoi(secondsStr); // convert string to int
    cout << "Sleeping for " << seconds << " seconds...\n";
    this_thread::sleep_for(chrono::seconds(seconds));
}

int main() {
    string strSeconds;
    int intSeconds;

    cout << "Enter number of seconds (integer): ";
    cin >> intSeconds;
    sleep(intSeconds);

    cout << "Enter number of seconds (string): ";
    cin >> strSeconds;
    sleep(strSeconds);

    cout << "Done sleeping!\n";
    return 0;
}
