//make a static function :data memebers and what is needed to tell how many players are there how many excited and how many are there and total count in a game
#include <iostream>
using namespace std;

class Player {
private:
    static int activePlayers;
    static int exitedPlayers;
    static int totalJoined;

public:
    Player() {
        activePlayers++;
        totalJoined++;
    }

    void exitGame() {
        if (activePlayers > 0) {
            activePlayers--;
            exitedPlayers++;
        }
    }

    static void showStats() {
        cout << "Active Players: " << activePlayers << endl;
        cout << "Exited Players: " << exitedPlayers << endl;
        cout << "Total Players Joined: " << totalJoined << endl;
    }
};

int Player::activePlayers = 0;
int Player::exitedPlayers = 0;
int Player::totalJoined = 0;

int main() {
    Player p1;
    Player p2;
    Player p3;

    p1.exitGame();

    Player::showStats();

    return 0;
}