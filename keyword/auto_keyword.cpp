//auto keyword these where introduce in c++11 and it is used to automatically deduce the type of a variable from its initializer. It allows for more concise and readable code, especially when dealing with complex types or templates.
//it helps in creating shoerter and readebel code ,it is a type deducetion techneque that allows the compiler to infer the type of a variable based on its initializer. This can be particularly useful when working with complex types, such as iterators or lambda expressions, where explicitly specifying the type can be cumbersome and error-prone.
//the auto keyword can also be used in function return types, allowing the compiler to deduce the return type based on the return statement. This can be especially useful when working with templates or when the return type is complex and difficult to specify explicitly.
//syntax of auto keyword is auto variable_name = values;
//advantages of using auto keyword are it reduces typing, automatically selects the correct data type, and is very useful with iterators and complex data types.
#include <iostream>
using namespace std;

int main() {
    auto a = 5;        // a is deduced as int
    auto b = 3.14;     // b is deduced as double
    auto c = "Hello";  // c is deduced as const char*
    return 0;
}
