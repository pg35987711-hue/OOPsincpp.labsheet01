#include <iostream>
using namespace std;

// CLASS: Yeh hamara logical structure (Blueprint) hai
class DivisibilityChecker {
public:
    int number; // Data Member

    // Member Function: Dono conditions check karne ke liye
    void check() {
        // Logical AND (&&) ka use: Dono condition true honi chahiye
        if (number % 3 == 0 && number % 5 == 0) {
            cout << number << " is divisible by both 3 and 5." << endl;
        } else {
            cout << number << " is NOT divisible by both 3 and 5." << endl;
        }
    }
};

int main() {
    // OBJECT: 'dc' ek real entity hai jo memory leti hai
    DivisibilityChecker dc;

    cout << "Enter a number: ";
    cin >> dc.number; // Object ke variable mein data store karna

    // Object ka function call karna
    dc.check();

    return 0;
}
