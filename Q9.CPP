#include <iostream>
using namespace std;

// CLASS: Marks calculate karne ka blueprint
class StudentResult {
public:
    // Data Members (Variables)
    float sub1, sub2, sub3;
    float total, percentage;

    // Member Function: Calculation aur Result dikhane ke liye
    void calculateAndDisplay() {
        total = sub1 + sub2 + sub3;
        percentage = (total / 300) * 100;

        cout << "\n--- Result Summary ---" << endl;
        cout << "Total Marks: " << total << "/300" << endl;
        cout << "Percentage : " << percentage << "%" << endl;

        // Passing Criteria: Har subject mein 40 se zyada marks hone chahiye
        if (sub1 >= 40 && sub2 >= 40 && sub3 >= 40) {
            cout << "Final Status: PASSED" << endl;
        } else {
            cout << "Final Status: FAILED (Criteria: >= 40 in all subjects)" << endl;
        }
    }
};

int main() {
    // OBJECT: 's1' ek real student record hai
    StudentResult s1;

    cout << "Enter marks for Subject 1: ";
    cin >> s1.sub1;
    cout << "Enter marks for Subject 2: ";
    cin >> s1.sub2;
    cout << "Enter marks for Subject 3: ";
    cin >> s1.sub3;

    // Object ka function call karna
    s1.calculateAndDisplay();

    return 0;
}

