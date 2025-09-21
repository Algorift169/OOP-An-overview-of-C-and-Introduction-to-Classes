#include <iostream>
#include <string>

using namespace std;

class Card {
private:
    string title;
    string author;
    int copies;

public:
    void store() {
        cout << "Enter book title: ";
        getline(cin, title);  
        cout << "Enter author name: ";
        getline(cin, author);
        cout << "Enter number of copies: ";
        cin >> copies;
        cin.ignore(); 
    }

    void show() {\
        
        cout << "\nBook Title: " << title
             << "\nAuthor: " << author
             << "\nCopies on hand: " << copies << endl;
    }
    
};

int main() {
    Card book;

    book.store();
    book.show();

    return 0;
}
