#include <iostream>
using namespace std;

class ParameterPassing
{
public:
    // Call by Value
    void callByValue(int x)
    {
        x = x + 10;
        cout << "Inside Call by Value: " << x << endl;
    }

    // Call by Reference
    void callByReference(int &x)
    {
        x = x + 10;
        cout << "Inside Call by Reference: " << x << endl;
    }

    // Call by Address
    void callByAddress(int *x)
    {
        *x = *x + 10;
        cout << "Inside Call by Address: " << *x << endl;
    }
};

int main()
{
    ParameterPassing obj;
    int a = 20;

    cout << "Initial Value of a: " << a << "\n\n";

    // 1. Call by Value
    obj.callByValue(a);
    cout << "After Call by Value, a = " << a << "\n\n";

    // 2. Call by Reference
    obj.callByReference(a);
    cout << "After Call by Reference, a = " << a << "\n\n";

    // 3. Call by Address
    obj.callByAddress(&a);
    cout << "After Call by Address, a = " << a << endl;

    return 0;
}