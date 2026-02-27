#include <iostream>
using namespace std;

// CLASS: Yeh ek blueprint ya naksha hai
class PrimeChecker {
public:
    int num; // Data Member (Variable)

    // Member Function: Jo batata hai ki prime kaise check karna hai
    void check() {
        int count = 0;
        
        // Logic: 1 se lekar num tak divide karke dekhna
        for (int i = 1; i <= num; i++) {
            if (num % i == 0) {
                count++;
            }
        }

        // Agar sirf 2 hi factors hain (1 aur khud wo number)
        if (count == 2) {
            cout << num << " is a Prime Number." << endl;
        } else {
            cout << num << " is NOT a Prime Number." << endl;
        }
    }
};

int main() {
    // OBJECT: Yeh asli machine hai jo memory leti hai
    PrimeChecker pc; 

    cout << "Enter a number: ";
    cin >> pc.num; // Object ke variable mein data dalna

    // Object ka function call karna
    pc.check();

    return 0;
}
