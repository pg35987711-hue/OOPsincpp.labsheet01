
#include <iostream>
#include <string>
using namespace std;

// Yeh hai hamari CLASS (Blueprint)
class Student {
public:
    string name;
    int age;
    string college;

    // Function jo data dikhayega
    void display() {
        cout << "Name: " << name << ", Age: " << age << ", College: " << college << endl;
    }
};

int main() {
    // 's1' ek OBJECT hai jo Student class se bana hai
    Student s1; 
    
    // Object ki madad se variables mein data bharna
    s1.name = "Rahul";
    s1.age = 21;
    s1.college = "IIT Delhi";

    // Object ka function call karna
    s1.display();

    return 0;
}
