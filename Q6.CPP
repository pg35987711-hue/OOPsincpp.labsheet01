#include <iostream>
using namespace std;

// CLASS: Yeh logic define karti hai (Blueprint)
class NumberChecker {
public:
    int num; // Data Member: Number store karne ke liye

    // Member Function: Logic check karne ke liye
    void checkEvenOdd() {
        if (num % 2 == 0) {
            cout << num << " is an Even number." << endl;
        } else {
            cout << num << " is an Odd number." << endl;
        }
    }
};

int main() {
    // OBJECT: 'nc' ek real machine hai jo class se bani hai
    NumberChecker nc;

    cout << "Enter a number: ";
    cin >> nc.num; // Object ke variable mein value input li

    // Object ka function call kiya
    nc.checkEvenOdd();

    return 0;
}
