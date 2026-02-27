#include <iostream>
using namespace std;

// CLASS: Yeh Calculator ka blueprint hai
class SimpleCalculator {
public:
    double num1, num2; // Data Members
    char op;           // Operator store karne ke liye

    // Member Function: Operation perform karne ke liye
    void calculate() {
        if (op == '+') {
            cout << "Result: " << num1 + num2 << endl;
        } 
        else if (op == '-') {
            cout << "Result: " << num1 - num2 << endl;
        } 
        else if (op == '*') {
            cout << "Result: " << num1 * num2 << endl;
        } 
        else if (op == '/') {
            if (num2 != 0)
                cout << "Result: " << num1 / num2 << endl;
            else
                cout << "Error! Division by zero." << endl;
        } 
        else {
            cout << "Invalid Operator! Please use +, -, *, or /." << endl;
        }
    }
};

int main() {
    // OBJECT: 'myCalc' ek real calculator machine hai
    SimpleCalculator myCalc;

    cout << "Enter first number: ";
    cin >> myCalc.num1;
    cout << "Enter an operator (+, -, *, /): ";
    cin >> myCalc.op;
    cout << "Enter second number: ";
    cin >> myCalc.num2;

    // Object ka function call karna
    myCalc.calculate();

    return 0;
}
