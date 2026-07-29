//default argument
#include <iostream>
using namespace std;

int add(int a, int b = 0) {
    return (a + b);
}

int main() {
    cout << add(5, 10) << endl;  // Calls function with two arguments
    cout << add(5) << endl;       // Calls function with one argument (b defaults to 0)

    return 0;
}