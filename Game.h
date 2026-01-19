#ifndef GAME_H              // Checks if GAME_H is not defined
#define GAME_H              // Defines GAME_H to prevent multiple inclusion

class Game                 // Declaration of the Game class
{
private:                   // Private section (accessible only inside the class)
    int maxNumber;          // Stores the maximum value for the guessing range
    int playerGuess;        // Stores the number guessed by the player
    int randomNumber;       // Stores the randomly generated number
    int numOfGuesses;       // Stores the number of guesses made by the player

public:                    // Public section (accessible from outside the class)
    Game(int maxNumber);    // Constructor that initializes the game with a max value
    ~Game();                // Destructor used for cleanup and debug output

    void play();            // Starts and runs the guessing game
    void printGameResult(); // Prints the final result of the game
};

#endif // GAME_H            // Ends the include guard
