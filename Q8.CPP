#include <iostream>
using namespace std;

// CLASS: Yeh hamara Blueprint hai
class AlphabetChecker {
public:
    char ch; // Data Member (Variable)

    // Member Function: Vowel/Consonant check karne ka logic
    void check() {
        // Logic: Check for both uppercase and lowercase vowels
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            cout << ch << " is a Vowel." << endl;
        } 
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            cout << ch << " is a Consonant." << endl;
        } 
        else {
            cout << "Invalid input! Please enter an alphabet." << endl;
        }
    }
};

int main() {
    // OBJECT: 'checker' ek real entity hai jo memory leti hai
    AlphabetChecker checker;

    cout << "Enter an alphabet: ";
    cin >> checker.ch; // Object ke variable mein character input liya

    // Object ka function call karna
    checker.check();

    return 0;
}
