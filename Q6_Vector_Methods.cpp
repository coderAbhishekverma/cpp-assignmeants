/*
Question 6:
Create a vector and show all its methods with an example program.
*/

#include <iostream>
#include <vector>
using namespace std;

// Function to print the vector
void print(vector<int> &v)
{
    for (unsigned int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;
}

int main()
{
    vector<int> v;

    // 1. push_back() - add element at the end
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    cout << "push_back()   : ";
    print(v);

    // 2. size(), capacity(), max_size(), empty()
    cout << "size()        : " << v.size() << endl;
    cout << "capacity()    : " << v.capacity() << endl;
    cout << "max_size()    : " << v.max_size() << endl;
    cout << "empty()       : " << v.empty() << endl;

    // 3. front() and back()
    cout << "front()       : " << v.front() << endl;
    cout << "back()        : " << v.back() << endl;

    // 4. at() and operator []
    cout << "at(2)         : " << v.at(2) << endl;
    cout << "v[1]          : " << v[1] << endl;

    // 5. pop_back() - remove last element
    v.pop_back();
    cout << "pop_back()    : ";
    print(v);

    // 6. insert() - insert at a position
    v.insert(v.begin() + 1, 15);
    cout << "insert()      : ";
    print(v);

    // 7. erase() - remove element at a position
    v.erase(v.begin());
    cout << "erase()       : ";
    print(v);

    // 8. Iterators: begin(), end()
    cout << "begin/end     : ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
        cout << *it << " ";
    cout << endl;

    // 9. Reverse iterators: rbegin(), rend()
    cout << "rbegin/rend   : ";
    for (vector<int>::reverse_iterator rit = v.rbegin(); rit != v.rend(); rit++)
        cout << *rit << " ";
    cout << endl;

    // 10. resize() - change size of vector
    v.resize(5);
    cout << "resize(5)     : ";
    print(v);

    // 11. reserve() - reserve capacity
    v.reserve(20);
    cout << "reserve(20)   : capacity = " << v.capacity() << endl;

    // 12. assign() - replace contents (3 elements, each value 7)
    v.assign(3, 7);
    cout << "assign(3,7)   : ";
    print(v);

    // 13. swap() - exchange contents of two vectors
    vector<int> v2;
    v2.push_back(1);
    v2.push_back(2);
    v.swap(v2);
    cout << "after swap()  : v  = ";
    print(v);
    cout << "                v2 = ";
    print(v2);

    // 14. clear() - remove all elements
    v.clear();
    cout << "clear()       : size = " << v.size() << endl;

    return 0;
}
