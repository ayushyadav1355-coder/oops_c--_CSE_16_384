//uses of inline functions
#include <iostream>
using namespace std;

inline int add(int a, int b) {
    return a + b;
}

int main() {
    int result = add(5, 10);
    cout << "Result: " << result << endl;
    return 0;
}