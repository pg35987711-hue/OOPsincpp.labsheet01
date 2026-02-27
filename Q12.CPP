#include <iostream>

using namespace std;

// CLASS: Leap year ka logic define karne wala blueprint
class LeapYearChecker {
public:
    int year; // Data Member

    // Member Function: Leap year ka logic check karne ke liye
    void checkLeapYear() {
        // Logic: Agar year 400 se divide ho, ya phir 4 se divide ho par 100 se nahi
        if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
            cout << year << " is a Leap Year." << endl;
        } else {
            cout << year << " is NOT a Leap Year." << endl;
        }
    }
};

int main() {
    // OBJECT: 'lyc' ek real instance hai jo memory leta hai
    LeapYearChecker lyc;

    cout << "Enter a year (e.g., 2024): ";
    cin >> lyc.year; // Object ke variable mein data store kiya

    // Object ka function call karna
    lyc.checkLeapYear();

    return 0;
}
2
