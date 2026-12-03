/*
Question 4:
Create a class Employee and show the usage of operator
overloading of << with an example program.
*/

#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    float salary;

public:
    Employee(int i, string n, float s)
    {
        id = i;
        name = n;
        salary = s;
    }

    // Overloading << operator (friend function)
    friend ostream& operator<<(ostream &out, const Employee &e);
};

ostream& operator<<(ostream &out, const Employee &e)
{
    out << "Employee ID     : " << e.id << endl;
    out << "Employee Name   : " << e.name << endl;
    out << "Employee Salary : " << e.salary << endl;
    return out;
}

int main()
{
    Employee e1(101, "Rahul", 45000);
    Employee e2(102, "Priya", 52000);

    // Now an object can be printed directly using cout
    cout << e1 << endl;
    cout << e2 << endl;

    return 0;
}
