#include <iostream>
using namespace std;

// CLASS: Yeh ek Blueprint (Naksha) hai
class MyCalculator {
public:
    double num1, num2; // Data Members (Properties)
    char op;

    // Member Function: Yeh Object ki "Kabiliyat" hai
    void calculate() {
        if (op == '+') cout << "Result: " << num1 + num2 << endl;
        else if (op == '-') cout << "Result: " << num1 - num2 << endl;
        else if (op == '*') cout << "Result: " << num1 * num2 << endl;
        else if (op == '/') {
            if (num2 != 0) cout << "Result: " << num1 / num2 << endl;
            else cout << "Error! Division by zero." << endl;
        }
        else cout << "Invalid Operator!" << endl;
    }
};

int main() {
    // OBJECT: Yeh asli "Machine" hai jo memory leti hai
    MyCalculator calc;

    cout << "Enter first number: ";
    cin >> calc.num1; // Object ke variable mein data store karna
    
    cout << "Enter operator (+, -, *, /): ";
    cin >> calc.op;
    
    cout << "Enter second number: ";
    cin >> calc.num2;

    // Object ka function call karna
    calc.calculate();

    return 0;
}
