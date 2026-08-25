//copy constructer used to ceate a new object by coping another object 
#include<iostream>
using namespace std;

class student
{
    int age;
public:
  student (int a)
  {
    age = a;
  }
    student(const student &s)
  {
    age = s.age;
  }
  void display()
  {
    cout<< "age ="<<age<<endl;
  }
};
int main()
{
    student s1(20);
    student s2(s1);
    s1.display();
    s2.display();
    return 0;
}