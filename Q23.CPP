#include <iostream>
using namespace std;

// CLASS: Yeh Conversion Rules ka blueprint hai
class TempConverter {
public:
    double celsius;    // Data Member: Input lene ke liye
    double fahrenheit; // Data Member: Result store karne ke liye

    // Member Function: Calculation logic ke liye
    void convert() {
        // Expression: (Celsius * 9/5) + 32
        // Type Casting: Yahan (double) ka use karke ensure karte hain ki calculation points mein sahi ho
        fahrenheit = (celsius * (double)9 / 5) + 32;
    }

    // Member Function: Result dikhane ke liye
    void display() {
        cout << celsius << " Celsius is equal to " << fahrenheit << " Fahrenheit." << endl;
    }
};

int main() {
    // OBJECT: 'machine' ek real instance hai jo memory leta hai
    TempConverter machine;

    cout << "Enter temperature in Celsius: ";
    cin >> machine.celsius; // Object ke variable mein data input lena

    // Object ke functions call karna
    machine.convert();
    machine.display();

    return 0;
}
