// C++ program to demonstrate variable scope and resolution it is declared out side the function 
#include <iostream>
using namespace std;
int a=10;
int main() {
    int a = 10;
    int b = 20;
    int sum = a + b;
    cout << "Sum: " << sum << endl;
    return 0;
}
// return type class name function name (parameter list) { // function body }
// inside the class we declare the function and outside the class we define the function with the help of scope resolution operator (::)
