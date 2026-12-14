#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int id;
    string department;

    void display() {
        cout << "Student Information" << endl;
        cout << "Name       : " << name << endl;
        cout << "ID         : " << id << endl;
        cout << "Department : " << department << endl;
    }
};

int main() {
    Student s1;
    s1.name = "Rahim";
    s1.id = 101;
    s1.department = "CSE";

    s1.display();

    return 0;
}
