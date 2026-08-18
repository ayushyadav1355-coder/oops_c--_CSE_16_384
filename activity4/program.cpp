//implement a program to demonstrate inline function and default arguments and function overloading performing arithmetic operations.
#include<iostream>
using namespace std;
//inline function
inline int square(int x)
{
    return x * x;
}

//default arguments
int add(int a, int b = 10)
{
    return a + b;
}

//function overloading
int multiply(int a, int b)
{
    return a * b;
}

double multiply(double a, double b)
{
    return a * b;
}

int main()
{
    //inline function
    cout<<"Square of 5: "<<square(5)<<endl;
    //default arguments
    cout<<"Addition of 20 and default 10: "<<add(20)<<endl;
    cout<<"Addition of 20 and 30: "<<add(20, 30)<<endl;
    //function overloading
    cout<<"Multiplication of 5 and 4: "<<multiply(5, 4)<<endl;
    cout<<"Multiplication of 2.5 and 10.5: "<<multiply(2.5, 3.0)<<endl;

    return 0;
}


