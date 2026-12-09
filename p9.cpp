#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int secretNumber = 25;
    int guess;
    int attempts = 0;

    cout << "===== NUMBER GUESSING GAME =====\n";
    cout << "Guess a number between 1 and 100\n";

    do {
        cout << "\nEnter your guess: ";
        cin >> guess;

        attempts++;

        if (guess > secretNumber) {
            cout << "Too High! Try Again.\n";
        }
        else if (guess < secretNumber) {
            cout << "Too Low! Try Again.\n";
        }
        else {
            cout << "\nCongratulations! You Won!\n";
            cout << "Total Attempts: " << attempts << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
