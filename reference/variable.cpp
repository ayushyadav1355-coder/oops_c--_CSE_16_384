//reference variable 
//data type = reference name= variable
#include <iostream>
using namespace std;
int main() {
    int a = 10;
    int &ref = a; // ref is a reference variable to a
    cout << "Value of a: " << a << std::endl; // Output: 10
    cout << "Value of ref: " << ref << std::endl; // Output: 10
    ref = 20; // Changing the value of ref also changes the value of a
    cout << "Value of a after changing ref: " << a << std::endl; // Output: 20
    cout << "Value of ref after changing ref: " << ref << std::endl; // Output: 20
    return 0;
}