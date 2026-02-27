#include <iostream>
using namespace std;

// CLASS: Yeh logic ka blueprint hai
class LargestFinder {
public:
    int a, b, c; // Data Members

    // Member Function: Nested if-else ka use karke result nikalna
    void findMax() {
        cout << "\nResult: ";
        if (a >= b) {
            if (a >= c)
                cout << a << " is the largest.";
            else
                cout << c << " is the largest.";
        } 
        else {
            if (b >= c)
                cout << b << " is the largest.";
            else
                cout << c << " is the largest.";
        }
        cout << endl;
    }
};

int main() {
    // OBJECT: 'obj' ek real machine hai
    LargestFinder obj;

    cout << "Enter three numbers: " << endl;
    cin >> obj.a >> obj.b >> obj.c;

    // Object ka function call karna
    obj.findMax();

    return 0;
}

