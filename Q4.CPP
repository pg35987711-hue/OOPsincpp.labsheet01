#include <iostream>
using namespace std;


class NumberConverter {
public:
    float originalFloat;
    int convertedInt;   

    // Function: Conversion perform karne ke liye
    void convert() {
        // Explicit Type Casting: (int) use karke float ko integer mein badla
        convertedInt = (int)originalFloat; 
    }

    // Function: Dono values display karne ke liye
    void display() {
        cout << "Original Floating-point value: " << originalFloat << endl;
        cout << "Converted Integer value      : " << convertedInt << endl;
        cout << "Note: Decimal ke baad wala part remove ho gaya hai." << endl;
    }
};

int main() {
    // OBJECT: 'nc' ek real entity hai
    NumberConverter nc;

    cout << "Enter a floating-point number (e.g., 15.75): ";
    cin >> nc.originalFloat;

    // Object ke functions call karna
    nc.convert();
    nc.display();

    return 0;
}
