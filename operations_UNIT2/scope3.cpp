//scope resolution operator(::)
#include <bits/stdc++.h>
using namespace std;
class players {
    public:
       static int totalPlayers; //static member variable

       static void printTotal(){ //static member function

         cout << "Total Players: " << totalPlayers << endl;
       }
};
int players::totalPlayers = 0; //initializing static member variable

int main() {

    players::totalPlayers=5; //accessing static member variable using scope resolution operator

    players::printTotal(); //accessing static member function using scope resolution operator

    return 0;
}