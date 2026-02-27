#include <iostream>
using namespace std;

// CLASS: Yeh logic define karti hai (Blueprint)
class MaxFinder {
public:
    int num1, num2; // Data Members: Do numbers store karne ke liye

    // Member Function: Bada number dhundhne aur print karne ke liye
    void findGreatest() {
        if (num1 > num2) {
            cout << num1 << " is greater than " << num2 << endl;
        } else if (num2 > num1) {
            cout << num2 << " is greater than " << num1 << endl;
        } else {
            cout << "Both numbers are equal." << endl;
        }
    }
};

int main() {
    // OBJECT: 'finder' ek asli machine/entity hai
    MaxFinder finder;

    cout << "Enter first number: ";
    cin >> finder.num1;
    cout << "Enter second number: ";
    cin >> finder.num2;

    // Object ka function call karke logic execute karna
    finder.findGreatest();

    return 0;
}
