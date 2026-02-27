#include <iostream>
using namespace std;

// CLASS: Yeh Digit Counting ka blueprint hai
class DigitCounter {
public:
    int number; // Data Member: Input number store karne ke liye

    // Member Function: Digits count karne ka logic
    void countDigits() {
        int temp = number;
        int count = 0;

        // Logic: Number ko 10 se divide karte jana jab tak wo 0 na ho jaye
        if (temp == 0) {
            count = 1; // Special case for zero
        } else {
            // Negative numbers ko handle karne ke liye use positive banate hain
            if (temp < 0) temp = -temp; 
            
            while (temp > 0) {
                temp = temp / 10; // Ek digit hatana
                count++;          // Counter badhana
            }
        }

        cout << "The number of digits in " << number << " is: " << count << endl;
    }
};

int main() {
    // OBJECT: 'myCounter' ek real machine hai jo memory leti hai
    DigitCounter myCounter;

    cout << "Enter a number: ";
    cin >> myCounter.number; // Object ke variable mein data dalna

    // Object ka function call karke logic execute karna
    myCounter.countDigits();

    return 0;
}
