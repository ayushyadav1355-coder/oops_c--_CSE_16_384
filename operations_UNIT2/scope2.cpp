#include <bits/stdc++.h>
using namespace std;
class abes {
    public:
       int marks=100;

       void printScore(){
         cout << "Score: " << marks << endl;
       }

};

int main(){
    abes student1;  //object on the stack

    abes* ptr=&student1; //pointer to object

    ptr->marks=500; //accessing member variable using pointer

    ptr->printScore(); //accessing member function using pointer

    (*ptr).marks=600; //accessing member variable using dereferencing pointer

    (*ptr).printScore(); //accessing member function using dereferencing pointer
    return 0;
}   