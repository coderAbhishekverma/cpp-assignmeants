/*
Question 1:
Create a class Rectangle and declare two variables breadth and length.
Find the area and perimeter using methods, create a constructor and
create an object. Input the length and breadth and print the area
and perimeter.
*/

#include <iostream>
using namespace std;

class Rectangle
{
private:
    float length;
    float breadth;

public:
    // Constructor
    Rectangle(float l, float b)
    {
        length = l;
        breadth = b;
    }

    // Method to find area
    float area()
    {
        return length * breadth;
    }

    // Method to find perimeter
    float perimeter()
    {
        return 2 * (length + breadth);
    }
};

int main()
{
    float l, b;

    cout << "Enter length  : ";
    cin >> l;
    cout << "Enter breadth : ";
    cin >> b;

    // Object creation (constructor is called here)
    Rectangle r(l, b);

    cout << "Area      = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter() << endl;

    return 0;
}
