#include <iostream>
using namespace std;

// CLASS: Yeh logical rules ka blueprint hai
class LogicalMachine {
public:
    int val1, val2; // Data Members: Input numbers (0 ya 1)
    char op;        // Data Member: Logical Operator

    // Member Function: Operation perform karne ke liye
    void performLogic() {
        cout << "--- Result ---" << endl;
        
        // && (AND): Dono true honge tabhi 1 aayega
        if (op == '&') {
            cout << val1 << " AND " << val2 << " = " << (val1 && val2) << endl;
        }
        // || (OR): Koi ek bhi true hoga toh 1 aayega
        else if (op == '|') {
            cout << val1 << " OR " << val2 << " = " << (val1 || val2) << endl;
        }
        // ! (NOT): Sirf pehle value ko ulta karega
        else if (op == '!') {
            cout << "NOT " << val1 << " = " << (!val1) << endl;
        }
        else {
            cout << "Invalid Logical Operator! Use &, |, or !." << endl;
        }
    }
};

int main() {
    // OBJECT: 'myLogic' ek real entity hai jo memory leti hai
    LogicalMachine myLogic;

    cout << "Enter first value (0 or 1): ";
    cin >> myLogic.val1;
    cout << "Enter operator (& for AND, | for OR, ! for NOT): ";
    cin >> myLogic.op;
    
    if (myLogic.op != '!') {
        cout << "Enter second value (0 or 1): ";
        cin >> myLogic.val2;
    }

    // Object ka function call karna
    myLogic.performLogic();

    return 0;
}
