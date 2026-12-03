/*
Question 3:
Show the usage of virtual function along with virtual destructor
with an example program.
*/

#include <iostream>
using namespace std;

class Base
{
public:
    Base()
    {
        cout << "Base constructor" << endl;
    }

    // Virtual function
    virtual void show()
    {
        cout << "show() of Base class" << endl;
    }

    // Virtual destructor
    virtual ~Base()
    {
        cout << "Base destructor" << endl;
    }
};

class Derived : public Base
{
public:
    Derived()
    {
        cout << "Derived constructor" << endl;
    }

    void show()
    {
        cout << "show() of Derived class" << endl;
    }

    ~Derived()
    {
        cout << "Derived destructor" << endl;
    }
};

int main()
{
    // Base class pointer pointing to Derived class object
    Base *ptr = new Derived();

    // Virtual function: Derived's show() is called (run-time binding)
    ptr->show();

    // Virtual destructor: first Derived then Base destructor is called.
    // (Without 'virtual' only Base destructor would run -> memory leak)
    delete ptr;

    return 0;
}
