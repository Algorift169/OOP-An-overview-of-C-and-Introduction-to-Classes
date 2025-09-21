#include <iostream>
#include <cstring>

using namespace std;

// Setting up important Global Variables...
enum YesNo { NO, YES };
enum Color { RED, YELLOW, GREEN, ORANGE };

void displayYN(YesNo x);
const char *colorNames[] = {"red", "yellow", "green", "orange"};

// Base class
class Fruit {
public:
    YesNo isAnnual;
    YesNo isPerennial;
    YesNo isTree;
    YesNo isTropical;
    Color fruitColor;
    char fruitName[40];
};

// Derived class: Apple
class Apple : public Fruit {
    YesNo goodForCooking;
    YesNo isCrunchy;
    YesNo goodForEating;

public:
    void setApple(const char *name, Color c, YesNo cooking, YesNo crunchy, YesNo eating);
    void showApple();
};

// Derived class: Orange
class Orange : public Fruit {
    YesNo goodForJuice;
    YesNo isSour;
    YesNo goodForEating;

public:
    void setOrange(const char *name, Color c, YesNo juice, YesNo sour, YesNo eating);
    void showOrange();
};

// Apple member functions
void Apple::setApple(const char *name, Color c, YesNo cooking, YesNo crunchy, YesNo eating) {
    strcpy(fruitName, name);
    isAnnual = NO;
    isPerennial = YES;
    isTree = YES;
    isTropical = NO;
    fruitColor = c;
    goodForCooking = cooking;
    isCrunchy = crunchy;
    goodForEating = eating;
}

void Apple::showApple() {
    cout << fruitName << " apple details:\n";
    cout << "Annual: "; displayYN(isAnnual);
    cout << "Perennial: "; displayYN(isPerennial);
    cout << "Tree: "; displayYN(isTree);
    cout << "Tropical: "; displayYN(isTropical);
    cout << "Color: " << colorNames[fruitColor] << "\n";
    cout << "Good for cooking: "; displayYN(goodForCooking);
    cout << "Crunchy: "; displayYN(isCrunchy);
    cout << "Good for eating: "; displayYN(goodForEating);
    cout << "\n";
}

// Orange member functions
void Orange::setOrange(const char *name, Color c, YesNo juice, YesNo sour, YesNo eating) {
    strcpy(fruitName, name);
    isAnnual = NO;
    isPerennial = YES;
    isTree = YES;
    isTropical = YES;
    fruitColor = c;
    goodForJuice = juice;
    isSour = sour;
    goodForEating = eating;
}

void Orange::showOrange() {
    cout << fruitName << " orange details:\n";
    cout << "Annual: "; displayYN(isAnnual);
    cout << "Perennial: "; displayYN(isPerennial);
    cout << "Tree: "; displayYN(isTree);
    cout << "Tropical: "; displayYN(isTropical);
    cout << "Color: " << colorNames[fruitColor] << "\n";
    cout << "Good for juice: "; displayYN(goodForJuice);
    cout << "Sour: "; displayYN(isSour);
    cout << "Good for eating: "; displayYN(goodForEating);
    cout << "\n";
}

// Function to display Yes/No
void displayYN(YesNo x) {
    if (x == NO)
        cout << "no\n";
    else
        cout << "yes\n";
}

int main() {
    
    Apple apple1, apple2;
    Orange orange1, orange2;

    apple1.setApple("Red Delicious", RED, NO, YES, YES);
    apple2.setApple("Jonathan", RED, YES, NO, YES);

    orange1.setOrange("Navel", ORANGE, NO, NO, YES);
    orange2.setOrange("Valencia", ORANGE, YES, YES, NO);

    apple1.showApple();
    apple2.showApple();
    orange1.showOrange();
    orange2.showOrange();

    return 0;
}
