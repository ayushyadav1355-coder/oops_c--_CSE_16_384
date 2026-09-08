#include <iostream>
using namespace std;

class Student {
public:
    static void showMessage() {
        cout << "abes";
    }
};

int main() {
    Student::showMessage();
    return 0;
}