#include <iostream>
using namespace std;

int add(int a, int b) {
    cout << "function 1" << endl;
    return (a + b);
}

double add(double a, double b) {
    cout << "function 2" << endl;
    return (a + b);
}

int add(int a, int b, int c) {
    cout << "function 3" << endl;
    return (a + b + c);
}

double add(int a, double b) {
    cout << "function 4" << endl;
    return (a + b);
}

double add(double a, int b) {
    cout << "function 5" << endl;
    return (a + b);
}

int main() {
    add(5, 10);     // Calls function 1 (int, int)
    add(2.5, 4.5);  // Calls function 2 (double, double)
    add(1, 2, 3);   // Calls function 3 (int, int, int)
    add(5, 2.5);    // Calls function 4 (int, double)
    add(3.5, 4);    // Calls function 5 (double, int)

    return 0;
}