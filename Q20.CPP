#include <iostream>
#include <string>
using namespace std;

// CLASS: Yeh hamara ruleset (Blueprint) hai
class MarriageBureau {
public:
    int age;          // Data Member
    char gender;      // Data Member (M/F)

    // Member Function: Eligibility check karne ka logic
    void checkEligibility() {
        if (gender == 'M' || gender == 'm') {
            // Nested if: Male ke liye age check
            if (age >= 21) {
                cout << "Status: Eligible for marriage." << endl;
            } else {
                cout << "Status: Not eligible. Minimum age for Male is 21." << endl;
            }
        } 
        else if (gender == 'F' || gender == 'f') {
            // Nested if: Female ke liye age check
            if (age >= 18) {
                cout << "Status: Eligible for marriage." << endl;
            } else {
                cout << "Status: Not eligible. Minimum age for Female is 18." << endl;
            }
        } 
        else {
            cout << "Invalid Gender input!" << endl;
        }
    }
};

int main() {
    // OBJECT: 'person' ek real insaan ka data represent kar raha hai
    MarriageBureau person;

    cout << "Enter Gender (M/F): ";
    cin >> person.gender;
    cout << "Enter Age: ";
    cin >> person.age;

    // Object ka function call karke result nikalna
    person.checkEligibility();

    return 0;

}
