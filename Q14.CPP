#include <iostream>
using namespace std;

// CLASS: Yeh character classification ka blueprint hai
class CharClassifier {
public:
    char ch; // Data Member (Variable)

    // Member Function: Character ki category check karne ke liye
    void classify() {
        // Uppercase: A (65) to Z (90)
        if (ch >= 'A' && ch <= 'Z') {
            cout << "'" << ch << "' is an Uppercase Letter." << endl;
        }
        // Lowercase: a (97) to z (122)
        else if (ch >= 'a' && ch <= 'z') {
            cout << "'" << ch << "' is a Lowercase Letter." << endl;
        }
        // Digits: 0 (48) to 9 (57)
        else if (ch >= '0' && ch <= '9') {
            cout << "'" << ch << "' is a Digit." << endl;
        }
        // Anything else is a special character
        else {
            cout << "'" << ch << "' is a Special Character." << endl;
        }
    }
};

int main() {
    // OBJECT: 'myChar' ek real entity hai jo memory leti hai
    CharClassifier myChar;

    cout << "Enter any character: ";
    cin >> myChar.ch; // Object ke variable mein data store kiya

    // Object ka function call karna
    myChar.classify();

    return 0;
}
