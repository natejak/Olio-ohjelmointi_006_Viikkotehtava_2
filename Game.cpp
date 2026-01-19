#include "Game.h"          // Includes the Game class declaration
#include <iostream>       // Includes input-output stream library (cin, cout)
#include <cstdlib>        // Includes functions for random numbers (rand, srand)
#include <ctime>          // Includes time functions used for random seed

using namespace std;      // Allows using standard library names without std::

Game::Game(int maxNumber) // Constructor of the Game class with maxNumber parameter
{
    this->maxNumber = maxNumber; // Assigns the constructor parameter to the class variable
    playerGuess = 0;             // Initializes player's guess to zero
    numOfGuesses = 0;            // Initializes number of guesses to zero

    // Seeds the random number generator using the current time
    srand(static_cast<unsigned int>(time(nullptr)));
    // Generates a random number between 1 and maxNumber
    randomNumber = (rand() % this->maxNumber) + 1;

    // Prints debug information when the object is created
    cout << "GAME CONSTRUCTOR: object initialized with " << this->maxNumber
         << " as a maximum value" << endl;
}

Game::~Game()             // Destructor of the Game class
{
    // Prints debug information when the object is destroyed
    cout << "GAME DESTRUCTOR: object cleared from stack memory" << endl;
}

void Game::play()         // Method that runs the guessing game
{
    // Asks the player to give a guess within the allowed range
    cout << "Give your guess between 1-" << maxNumber << endl;

    while (true)          // Infinite loop until the correct number is guessed
    {
        cin >> playerGuess; // Reads the player's guess from input
        numOfGuesses++;     // Increases the guess counter by one

        if (playerGuess < randomNumber) // Checks if the guess is too small
        {
            cout << "Your guess is too small" << endl; // Prints hint
            cout << "Give your guess between 1-" << maxNumber << endl; // Asks again
        }
        else if (playerGuess > randomNumber) // Checks if the guess is too big
        {
            cout << "Your guess is too big" << endl; // Prints hint
            cout << "Give your guess between 1-" << maxNumber << endl; // Asks again
        }
        else // Executes if the guess is correct
        {
            cout << "Your guess is right = " << playerGuess << endl; // Prints success message
            break; // Exits the loop when the correct number is guessed
        }
    }

    printGameResult(); // Calls method to print the final game result
}

void Game::printGameResult() // Method that prints the final result of the game
{
    // Prints the correct number and the total number of guesses
    cout << "You guessed the right answer = " << randomNumber
         << " with " << numOfGuesses << " guesses" << endl;
}
