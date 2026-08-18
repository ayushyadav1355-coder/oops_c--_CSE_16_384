//accessing class members are (variable and functions) accessed using three operators depending on how the objects is indicated  and referenced 
//. object member direct access viva an object or references 
//pointer -> member access viva a pointer to an object
//scope resolution aseecing static member or scope hidden members 
#include <iostream>
using namespace std;
class abes {
    public:
       int marks=100;

       void printScore(){
         cout << "Score: " << marks << endl;
       }

};
int main() {
    abes student1;  //object on the stack
    student1.marks=200; //accessing member variable using object
    student1.printScore(); //accessing member function using object
    abes&ref=student1; //reference to object
    ref.marks=300; //accessing member variable using reference
    return 0;
} 