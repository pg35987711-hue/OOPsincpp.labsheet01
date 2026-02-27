#include <iostream>
using namespace std;

// CLASS: Yeh logic ka blueprint hai
class ArmstrongChecker {
public:
    int num; // Data Member (Variable)

    // Member Function: Armstrong logic check karne ke liye
    void check() {
        int temp = num;
        int sum = 0;
        int digit;

        // Logic: Har digit ka cube nikal kar jodna
        while (temp > 0) {
            digit = temp % 10;          // Aakhri digit nikalna
            sum = sum + (digit * digit * digit); // Cube karke add karna
            temp = temp / 10;           // Number ko chota karna
        }

        if (sum == num) {
            cout << num << " is an Armstrong Number." << endl;
        } else {
            cout << num << " is NOT an Armstrong Number." << endl;
        }
    }
};

int main() {
    // OBJECT: 'obj' ek real machine hai
    ArmstrongChecker obj;

    cout << "Enter a 3-digit number: ";
    cin >> obj.num; // Object ke variable mein input lena

    // Object ka function call karna
    obj.check();

    return 0;
}
