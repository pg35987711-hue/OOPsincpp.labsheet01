#include <iostream>
using namespace std;

// CLASS: Yeh classification rules ka blueprint hai
class HeightScanner {
public:
    double height; // Data Member (Property)

    // Member Function: Height classify karne ka logic
    void classify() {
        cout << "Classification: ";
        if (height < 150) {
            cout << "Short" << endl;
        } 
        else if (height >= 150 && height <= 170) {
            cout << "Average" << endl;
        } 
        else {
            cout << "Tall" << endl;
        }
    }
};

int main() {
    // OBJECT: 'person1' ek asli insaan ka data represent karta hai
    HeightScanner person1;

    cout << "Enter height in cm: ";
    cin >> person1.height; // Object ke variable mein data store karna

    // Object ka function call karke result dikhana
    person1.classify();

    return 0;
}
