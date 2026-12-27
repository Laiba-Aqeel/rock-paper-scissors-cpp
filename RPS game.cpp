#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

// Converts a number (1-3) to its word
string getChoiceName(int choice) {
    if (choice == 1) return "Rock";
    if (choice == 2) return "Paper";
    if (choice == 3) return "Scissors";
    return "Invalid";
}

// Gets and validates the player's choice
int getUserChoice() {
    int choice;
    while (true) {
        cout << "\n1. Rock\n";
        cout << "2. Paper\n";
        cout << "3. Scissors\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 3) {
            return choice;
        }
        cout << "Invalid choice! Please enter 1, 2, or 3.\n";
    }
}

// Picks a random number between 1 and 3
int getComputerChoice() {
    return (rand() % 3) + 1;
}

// Decides who won and updates the score
void playRound(int user, int computer, int &userScore, int &compScore, int &ties) {
    cout << "You chose " << getChoiceName(user) << ".\n";
    cout << "Computer chose " << getChoiceName(computer) << ".\n";

    if (user == computer) {
        cout << "It's a tie!\n";
        ties++;
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2)) {
        cout << getChoiceName(user) << " beats " << getChoiceName(computer) << ". You win!\n";
        userScore++;
    }
    else {
        cout << getChoiceName(computer) << " beats " << getChoiceName(user) << ". Computer wins!\n";
        compScore++;
    }
}

int main() {
    srand(time(0)); // Seeds the random number generator

    int userScore = 0;
    int compScore = 0;
    int ties = 0;
    char playAgain = 'y';

    while (playAgain == 'y' || playAgain == 'Y') {
        int userChoice = getUserChoice();
        int compChoice = getComputerChoice();

        playRound(userChoice, compChoice, userScore, compScore, ties);

        cout << "Score  You: " << userScore
             << " | Computer: " << compScore
             << " | Ties: " << ties << endl;

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;
    }

    cout << "\nThanks for playing!\n";
    return 0;
}