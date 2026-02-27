#include <iostream>
using namespace std;

// CLASS: Yeh batata hai ki ASCII conversion kaise hota hai
class AsciiConverter {
public:
    char userChar; // Data Member (Variable)

    // Member Function: Jo ASCII value print karega
    void displayAscii() {
        // Explicit Type Casting: char ko int mein badla
        int asciiValue = (int)userChar; 
        cout << "The ASCII value of '" << userChar << "' is: " << asciiValue << endl;
    }
};

int main() {
    // OBJECT: 'obj' ek real instance hai
    AsciiConverter obj;

    cout << "Enter a character: ";
    cin >> obj.userChar; // Object ke variable mein character input lena

    // Object ka function call karna
    obj.displayAscii();

    return 0;
}
