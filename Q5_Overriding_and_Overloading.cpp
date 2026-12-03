/*
Question 5:
Example program for function overriding and overloading.
*/

#include <iostream>
using namespace std;

// ---------- Function Overloading ----------
// Same function name, different parameters, in the SAME class
class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }

    double add(double a, double b)
    {
        return a + b;
    }
};

// ---------- Function Overriding ----------
// Same function name and same parameters, in BASE and DERIVED class
class Animal
{
public:
    void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal
{
public:
    void sound()    // overrides Animal::sound()
    {
        cout << "Dog barks: Bow Bow" << endl;
    }
};

int main()
{
    Calculator c;

    cout << "--- Function Overloading ---" << endl;
    cout << "add(10, 20)        = " << c.add(10, 20) << endl;
    cout << "add(10, 20, 30)    = " << c.add(10, 20, 30) << endl;
    cout << "add(2.5, 3.5)      = " << c.add(2.5, 3.5) << endl;

    cout << endl << "--- Function Overriding ---" << endl;
    Animal a;
    Dog d;
    a.sound();
    d.sound();

    return 0;
}
