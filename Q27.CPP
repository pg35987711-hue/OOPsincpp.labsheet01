#include <iostream>
using namespace std;

// CLASS: Yeh Business Logic ka blueprint hai
class Trade {
public:
    double cp; // Cost Price (Data Member)
    double sp; // Selling Price (Data Member)

    // Member Function: Profit/Loss calculate karne ke liye
    void checkResult() {
        if (sp > cp) {
            double profit = sp - cp;
            cout << "Result: Profit of " << profit << endl;
        } 
        else if (cp > sp) {
            double loss = cp - sp;
            cout << "Result: Loss of " << loss << endl;
        } 
        else {
            cout << "Result: No Profit, No Loss." << endl;
        }
    }
};

int main() {
    // OBJECT: 't1' ek real transaction hai jo memory leta hai
    Trade t1;

    cout << "Enter Cost Price: ";
    cin >> t1.cp; // Object ke variable mein CP store karna
    cout << "Enter Selling Price: ";
    cin >> t1.sp; // Object ke variable mein SP store karna

    // Object ka function call karke calculation karna
    t1.checkResult();

    return 0;
} S
