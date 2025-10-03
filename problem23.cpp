#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDie() {
    return rand() % 6 + 1;
}

int rollDice() {
    int die1 = rollDie();
    int die2 = rollDie();
    int sum = die1 + die2;
    cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;
    return sum;
}

bool playCrapsGame() {
    int sum = rollDice();

    if(sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose (craps)" << endl;
        return false;
    }
    if(sum == 7 || sum == 11) {
        cout << "You win (natural)" << endl;
        return true;
    }


    int point = sum;
    cout << "point is " << point << endl;


    while(true) {
        cout << "\nRolling again..." << endl;
        sum = rollDice();

        if(sum == point) {
            cout << "You win (made the point)" << endl;
            return true;
        } else if(sum == 7) {
            cout << "You lose (rolled 7)" << endl;
            return false;
        } else {
            cout << "Continue rolling... (point is " << point << ")" << endl;
        }
    }
}

int main() {
    srand(time(0));
    char playAgain;
    int wins = 0, losses = 0;

    cout << "CRAPS GAME" << endl;

    do {
        cout << "\n GAME " << (wins + losses + 1) << endl;

        if(playCrapsGame()) {
            wins++;
        } else {
            losses++;
        }

        cout << "\nStats: Wins = " << wins << ", Losses = " << losses << endl;
        cout << "Play again? (y/n): ";
        cin >> playAgain;

    } while(playAgain == 'y' || playAgain == 'Y');

    cout << "\nFinal Stats: " << wins << " wins, " << losses << " losses" << endl;
    cout << "Win rate: " << (wins * 100.0 / (wins + losses)) << "%" << endl;
    cout << "Thanks for playing!" << endl;

    return 0;
}