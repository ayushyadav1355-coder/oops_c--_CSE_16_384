//dynamic constructer allocates memorey dynamically using new.
#include<iostream>
using namespace std;
class array
{
    int*p;
  public:
    array(int size)
    {
        p= new int[size];
        cout <<"memory allocated dynamically"<<endl;
    }
    ~array()
    {
       delete[]p;
       cout <<"memorey released " << endl;

    }
};
int main()
{
    array a(5);
    return 0;
}
