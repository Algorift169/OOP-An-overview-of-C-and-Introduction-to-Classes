#include <iostream>
#include <cstring>
#include <cstdlib>

using namespace std;

class StrType {
private:
    
    char *p;
    int len;

public:
    // Constructor
    StrType(const char *ptr) {
        len = strlen(ptr);
        p = (char *)malloc(len + 1);
        if (!p) {
            cout << "Allocation error\n";
            exit(1);
        }
        strcpy(p, ptr);
        cout << "String object created.\n";
    }

    // Destructor
    ~StrType() {
        cout << "Freeing p\n";
        free(p);
    }
    
    void show() {
        cout << p << " - length: " << len << "\n";
    }
};

int main() {
    
    StrType s1("This is a test.");
    StrType s2("I like C++.");

    s1.show();
    s2.show();

    return 0;
}
