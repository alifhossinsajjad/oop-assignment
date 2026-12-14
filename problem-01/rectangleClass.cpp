#include <iostream>
using namespace std;

class Rectangle
{
private:
    double length;
    double width;

public:
    void setDimensions(double l, double w)
    {
        length = l;
        width = w;
    }

    double calculateArea()
    {
        return length * width;
    }

    double calculatePerimeter()
    {
        return 2 * (length + width);
    }
};

int main()
{
    double length, width;

    cout << "Input the length of the rectangle: ";
    cin >> length;
    cout << "Input the width of the rectangle: ";
    cin >> width;

    Rectangle rect;
    rect.setDimensions(length, width);

    cout << "\nArea: " << rect.calculateArea() << endl;
    cout << "Perimeter: " << rect.calculatePerimeter() << endl;

    return 0;
}
