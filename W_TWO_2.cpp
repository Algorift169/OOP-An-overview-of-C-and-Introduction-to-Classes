#include <iostream>
#include <cstring>
#include <cstdlib>

using namespace std;

class StrType {
    char str[100];
    int len;

public:
    // Constructor
    StrType() {
        *str = '\0';
        len = 0;
        cout << "String object constructed." << endl;
    }

    // Destructor
    ~StrType() {
        cout << "String object destroyed." << endl;
    }

    void setString(const char *input) {
        if (strlen(input) >= 100) {
            cout << "String too big!" << endl;
            return;
        }
        strcpy(str, input);
        len = strlen(str);
    }

    void showString() {
        cout << str << " - length: " << len << endl;
    }
};

int main() {
    StrType s1, s2;

    s1.setString("This is a test.");
    s2.setString("I like C++.");

    s1.showString();
    s2.showString();

    return 0;
}
