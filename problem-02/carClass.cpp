#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string company;
    string model;
    int year;

public:
    // Setter functions
    void setCompany(string c) { company = c; }
    void setModel(string m) { model = m; }
    void setYear(int y) { year = y; }

    // Getter functions
    string getCompany() { return company; }
    string getModel() { return model; }
    int getYear() { return year; }
};

int main() {
    Car car;

    car.setCompany("AUDI");
    car.setModel("A6");
    car.setYear(2023);

    cout << "Company: " << car.getCompany() << endl;
    cout << "Model: " << car.getModel() << endl;
    cout << "Year: " << car.getYear() << endl;

    car.setCompany("BMW");
    car.setModel("M4");
    car.setYear(2022);

    cout << "\nUpdated Company: " << car.getCompany() << endl;
    cout << "Updated Model: " << car.getModel() << endl;
    cout << "Updated Year: " << car.getYear() << endl;

    return 0;
}
