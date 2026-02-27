#include <iostream>
using namespace std;

// CLASS: Yeh logic define karne wala blueprint hai
class NumberTypeChecker {
public:
    int num; // Data Member (Variable)

    // Member Function: Logic check karne ke liye
    void checkNumber() {
        if (num > 0) {
            cout << num << " is a Positive number." << endl;
        } 
        else if (num < 0) {
            cout << num << " is a Negative number." << endl;
        } 
        else {
            cout << "The number is Zero." << endl;
        }
    }
};

int main() {
    // OBJECT: 'checker' ek real entity hai
    NumberTypeChecker checker;

    cout << "Enter a number: ";
    cin >> checker.num; // Object ke variable mein input lena

    // Object ka function call karna
    checker.checkNumber();

    return 0;
}

