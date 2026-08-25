//paramitric constructers uesd to initialise object with values provided by user
#include <iostream>
using namespace std;

class student
{
    int age;
    public:
     student(int a)
     {
        age = a;

     }
     void display()
     {
        cout<<"Age is : "<<age<<endl;
     }
};
int main()
{
    student s(20); //paramitric constructer called
    s.display();
    return 0;
}