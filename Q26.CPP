#include <iostream>
using namespace std;

// CLASS: Yeh ek blueprint (naksha) hai
class DigitScanner {
public:
    int number; // Data Member (Property)

    // Member Function: Logic perform karne ke liye
    void checkDigits() {
        // Last digit nikalne ke liye Modulo (%) operator
        int lastDigit = number % 10;

        // First digit nikalne ke liye division (5-digit number ke liye)
        int firstDigit = number / 10000;

        cout << "First Digit: " << firstDigit << endl;
        cout << "Last Digit: " << lastDigit << endl;

        // Comparison logic
        if (firstDigit == lastDigit) {
            cout << "Result: Same (Pehla aur aakhri digit barabar hai)." << endl;
        } else {
            cout << "Result: Not Same (Barabar nahi hai)." << endl;
        }
    }
};

int main() {
    // OBJECT: 'ds' ek asli machine hai jo memory leti hai
    DigitScanner ds;

    cout << "Enter a 5-digit number: ";
    cin >> ds.number; // Object ke variable mein value dalna

    // Object ka function call karke logic run karna
    ds.checkDigits();

    return 0;
}
