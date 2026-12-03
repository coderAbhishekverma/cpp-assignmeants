/*
Question 2:
Show multiple inheritance and show the program ambiguity
with an example program.
*/

#include <iostream>
using namespace std;

// Base class 1
class A
{
public:
    void display()
    {
        cout << "display() of class A" << endl;
    }
};

// Base class 2
class B
{
public:
    void display()
    {
        cout << "display() of class B" << endl;
    }
};

// Multiple inheritance: C is derived from both A and B
class C : public A, public B
{
public:
    void show()
    {
        cout << "show() of class C" << endl;
    }
};

int main()
{
    C obj;

    obj.show();

    // AMBIGUITY: both A and B have display(), so compiler
    // cannot decide which one to call. This line gives an ERROR:
    // obj.display();      // error: request for member 'display' is ambiguous

    // SOLUTION: use the scope resolution operator (::)
    obj.A::display();
    obj.B::display();

    return 0;
}
