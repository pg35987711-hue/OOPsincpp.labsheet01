#include <iostream>
using namespace std;

// CLASS: Yeh hamara Blueprint (Design) hai
class PalindromeChecker {
public:
    int originalNum; // Data Member (Variable)

    // Member Function: Jo number ko reverse karke check karega
    void check() {
        int temp = originalNum;
        int reversedNum = 0;
        int remainder;

        // Logic: Number ko reverse karne ka math
        while (temp != 0) {
            remainder = temp % 10;
            reversedNum = reversedNum * 10 + remainder;
            temp = temp / 10;
        }

        // Comparison logic
        if (originalNum == reversedNum) {
            cout << originalNum << " is a Palindrome." << endl;
        } else {
            cout << originalNum << " is NOT a Palindrome." << endl;
        }
    }
};

int main() {
    // OBJECT: 'pc' ek real machine hai jo memory leti hai
    PalindromeChecker pc;

    cout << "Enter an integer: ";
    cin >> pc.originalNum; // Object ke variable mein data store karna

    // Object ka function call karna
    pc.check();

    return 0;
}
