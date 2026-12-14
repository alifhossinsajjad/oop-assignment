#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }
};

// Derived class
class Student : public Person {
private:
    int studentId;
    string department;

public:
    void setStudent(int id, string dept) {
        studentId = id;
        department = dept;
    }

    void display() {
        cout << "Student Information" << endl;
        cout << "Name       : " << name << endl;   // inherited from Person
        cout << "Age        : " << age << endl;    // inherited from Person
        cout << "Student ID : " << studentId << endl;
        cout << "Department : " << department << endl;
    }
};

int main() {
    Student s;
    s.setPerson("Hasan", 21);   // Person's function accessed via Student
    s.setStudent(105, "CSE");
    s.display();

    return 0;
}
