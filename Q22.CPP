#include <iostream>
using namespace std;

// CLASS: Yeh Shape ke rules ka blueprint hai
class ShapeChecker {
public:
    double length, breadth; // Data Members (Properties)

    // Member Function: Logic check karne ke liye
    void checkShape() {
        if (length <= 0 || breadth <= 0) {
            cout << "Invalid dimensions! Length and breadth must be positive." << endl;
        } 
        else if (length == breadth) {
            cout << "It is a Square (Length = Breadth)." << endl;
        } 
        else {
            cout << "It is a Rectangle (Length != Breadth)." << endl;
        }
    }
};

int main() {
    // OBJECT: 's1' ek real shape instance hai
    ShapeChecker s1;

    cout << "Enter Length: ";
    cin >> s1.length;
    cout << "Enter Breadth: ";
    cin >> s1.breadth;

    // Object ka function call karke result nikalna
    s1.checkShape();

    return 0;
}
