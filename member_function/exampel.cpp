#include <iostream>
using namespace std;

// class definition
class A {
public:
    static int x; // static data member
    A() {
        cout << "A's constructor called" << endl;
    }
};

// definition and initialization of static data member
int A::x = 1;

int main() {
    // Accessing static data member using scope resolution operator
    cout << "Accessing static data member: " << A::x << endl;
    return 0;
}