//range base loop nis used to access every element of an array or a container without using an index or an iterator it is a type of loop that iterates over a range of elements in a container or an array
//syntax of range based loop is for (data_type variable : container)
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<int>v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    for (int i=0; i < v.size(); i++) {
        cout << v[i] << endl;
    }
    
    // Range-based loop
    for (int element : v) {
        cout << element << endl;
    }
    
    return 0;
}
