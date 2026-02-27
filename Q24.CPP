#include <iostream>
using namespace std;

// CLASS: Yeh logic ka blueprint hai
class PerfectNumberChecker {
public:
    int num; // Data Member (Property)

    // Member Function: Perfect number logic check karne ke liye
    void checkPerfect() {
        int sum = 0;

        // Logic: 1 se lekar num-1 tak check karna ki kaun divide karta hai
        for (int i = 1; i < num; i++) {
            if (num % i == 0) {
                sum = sum + i; // Divisor ko sum mein add karna
            }
        }

        // Agar divisors ka sum asli number ke barabar hai
        if (sum == num && num > 0) {
            cout << num << " is a Perfect Number." << endl;
        } else {
            cout << num << " is NOT a Perfect Number." << endl;
        }
    }
};

int main() {
    // OBJECT: 'p1' ek real machine hai jo memory leti hai
    PerfectNumberChecker p1;

    cout << "Enter a number: ";
    cin >> p1.num; // Object ke variable mein data store karna

    // Object ka function call karna
    p1.checkPerfect();

    return 0;
}
