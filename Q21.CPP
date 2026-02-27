#include <iostream>
using namespace std;

// CLASS: Yeh Triangle ke rules ka blueprint hai
class TriangleChecker {
public:
    int a1, a2, a3; // Data Members (Teeno angles)

    // Member Function: Validity check karne ka logic
    void validate() {
        int sum = a1 + a2 + a3;

        // Triangle rule: Sum of all angles must be exactly 180 degrees
        if (sum == 180 && a1 > 0 && a2 > 0 && a3 > 0) {
            cout << "The angles " << a1 << ", " << a2 << ", " << a3 << " form a VALID triangle." << endl;
        } else {
            cout << "The angles do NOT form a valid triangle." << endl;
        }
    }
};

int main() {
    // OBJECT: 't1' ek asli triangle instance hai
    TriangleChecker t1;

    cout << "Enter three angles of the triangle: " << endl;
    cin >> t1.a1 >> t1.a2 >> t1.a3; // Object ke variables mein values lena

    // Object ka function call karna
    t1.validate();

    return 0;
}
