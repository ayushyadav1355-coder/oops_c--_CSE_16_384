//constructer with defualt argument a constructer can have defualt values for its parameters.
#include<iostream>
using namespace std;

class student
{
    int age;
    int marks;
  public:
    student(int a = 18, int m = 50)
    {
        age = a;
        marks = m;
    }
    void display()
    {
        cout << "age ="<< age <<endl;
        cout << "marks =" << marks <<endl;   
    }
};
int main()
{
    student s1;
    student s2(20);
    student s3(21,80);
    s1.display();
    s2.display();
    s3.display();
    return 0;
}