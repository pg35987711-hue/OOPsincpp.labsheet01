#include <iostream>
using namespace std;

// CLASS: Yeh Tax Rules ka blueprint hai
class TaxCalculator {
public:
    double salary; // Data Member: Income store karne ke liye
    double tax;    // Data Member: Calculated tax store karne ke liye

    // Member Function: Income slab ke hisaab se tax nikalne ke liye
    void calculateTax() {
        if (salary <= 250000) {
            tax = 0;
        }
        else if (salary <= 500000) {
            tax = (salary - 250000) * 0.05; // 5% tax
        }
        else if (salary <= 1000000) {
            tax = (250000 * 0.05) + (salary - 500000) * 0.20; // 5% + 20%
        }
        else {
            tax = (250000 * 0.05) + (500000 * 0.20) + (salary - 1000000) * 0.30; // 5% + 20% + 30%
        }
    }

    // Member Function: Final result dikhane ke liye
    void displayResult() {
        cout << "--- Tax Summary ---" << endl;
        cout << "Annual Salary: " << salary << endl;
        cout << "Total Tax    : " << tax << endl;
        if (tax == 0) cout << "Status       : Non-Taxable Income" << endl;
    }
};

int main() {
    // OBJECT: 'emp1' ek real employee (taxpayer) hai
    TaxCalculator emp1;

    cout << "Enter your Annual Salary: ";
    cin >> emp1.salary; // Object ke variable mein data input lena

    // Object ke functions call karna
    emp1.calculateTax();
    emp1.displayResult();

    return 0;
}
