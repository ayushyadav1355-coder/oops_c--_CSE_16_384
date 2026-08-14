//variadic function is a type of function that can accept a variable number of arguments 
// we can  creat a variadic function using the header file <cstdarg> which provides macros to access the variable arguments
//va_list, va_start, va_arg, va_end are the macros provided by <cstdarg> to handle variable arguments
//va_list is a type of reprasentoing a variable argument list it is typecali used to declare a list of arguments 
//syntax of va_list is va_list list_name; 
//va_start it takes two arguments repren ted to the function last parameter it must be called before accesing the vriable arguments
//va_end it takes tow arguments first argumnet va list objects type of the next argument this macros reterive the next argumnet from the next arguments from the variavel argumnet list it expandes to the next variable arguments and hase the specified type 
//syntax of va_arg is va_arg(list_name, type) it returns the next argument in the list of the specified type
//va_end it takes only one argument it searves to clean up 
//syntax of va_end is va_end(list_name) it must be called before the function returns to clean up the variable argument list
//it can be called with a different number of arguments each times it is in go
//the last argument where on the write an elipces ... indicating variable number of argument 
#include <iostream>
#include <cstdarg>
using namespace std;

int sum(int count, ...) {
    va_list args;
    va_start(args, count);
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += va_arg(args, int);
    }
    va_end(args);
    return total;
}

int main() {
    cout << sum(3, 10, 20, 30) << endl; // Output: 60 arguments are 10, 20, 30 the number of times is 3
    return 0;
}
