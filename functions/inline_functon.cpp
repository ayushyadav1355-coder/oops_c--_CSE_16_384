//uses of inline functions
#include <iostream>
using namespace std;

inline int add(int a, int b) {
    return a + b;
}

int main() {
    int result = add(5, 10);
    cout << "Result: " << result << endl;
    return 0;
}
//function is defined as inline, so the compiler will replace the function call with the actual code of the function during compilation. This can improve performance by eliminating the overhead of a function call, especially for small functions that are called frequently. However, it's important to note that the compiler may choose not to inline a function if it deems it too complex or if inlining would increase code size significantly.

//function overloading is a feature in C++ that allows multiple functions to have the same name but with different parameter lists. The compiler determines which function to call based on the arguments passed to the function. This can improve code readability and maintainability by allowing the same function name to be used for similar operations with different types or numbers of parameters. 
// inline functions are compiler optimization technique where the function call is replaced directly with the function's actual code at compile time if a function is inline the compiler face the copy of the code of that function at each point where the function is called at compiled time 
// syntax - inline return_type function_name(parameters) 