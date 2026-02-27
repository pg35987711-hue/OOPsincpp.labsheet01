#include<iostream>
using namespace std;
class Arithmetic
{
private:
    int a, b;
public:
    Arithmetic(int x, int y){
        a = x;
        b = y;
    }
    void displayResult(){
        cout<<"Addition: "<<a+b<<endl;
        cout<<"Subtraction: "<<a-b<<endl;
        cout<<"Multiplication: "<<a*b<<endl;
        if(b != 0){
            cout<<"Division: "<<(float)a/b<<endl;
            cout<<"Modulus: "<<a%b<<endl;
        } else {
            cout<<"Error: Division by zero is not allowed."<<endl;
        }
    }
};

int main(){
    int num1, num2;
    cout<<"Enter two integers: ";
    cin>>num1>>num2;
    Arithmetic arith(num1, num2);
    arith.displayResult();
    return 0;
}
