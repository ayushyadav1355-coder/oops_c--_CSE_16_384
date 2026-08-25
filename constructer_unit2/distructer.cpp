//distructer is a special funstion that is automaticaly called when an object is ditroyed , wehn an object life line ends goes out of scope or it is explicitly deleted , its main aim is to free resorses like dynamic memori open files and networek connection
//a class can have only one distruter 
// no retuen type
#include<iostream>
using namespace std;
class test 
{
    int*p;
  public:
  test()
  {
    p=new int;
    *p=100;
    cout << "memory allocated"<< endl;
    cout << "value = "<<*p<< endl;
  }
  ~test()
  {
    delete p;
    cout << "memory released"<<endl;
  }
};
int main()
{
  test t;
  return 0;
}