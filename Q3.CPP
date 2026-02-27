#include <iostream>
using namespace std;


class Comparator {
public:
    int num1, num2; 

    
    void showComparison() {
        cout << "\n--- Comparing " << num1 << " and " << num2 << " ---" << endl;
        
      
        cout << "Is Equal (==)      : " << (num1 == num2) << endl;
        cout << "Not Equal (!=)     : " << (num1 != num2) << endl;
        cout << "Greater Than (>)   : " << (num1 > num2) << endl;
        cout << "Less Than (<)      : " << (num1 < num2) << endl;
        cout << "Greater/Equal (>=) : " << (num1 >= num2) << endl;
        cout << "Less/Equal (<=)    : " << (num1 <= num2) << endl;
    }
};

int main() {
   
    Comparator obj;

    cout << "Enter two numbers: ";
    cin >> obj.num1 >> obj.num2; 

  
    obj.showComparison();

    return 0;
25}
