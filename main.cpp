#include <iostream>                                               // Includes input-output stream library for cout and cin
#include "Game.h"                                                // Includes the Game class declaration

using namespace std;                                           // Allows using standard library names without std::

int main()                                                   // Program entry point
{
    int Maximum;
    cout << "Please provide maximum number for the game:" << endl; // Asking for the max number
    cin >> Maximum;



    Game game(Maximum);                                         // Creates a Game object with maximum value set to 10
    game.play();                                                        // Starts the guessing game by calling the play() method

    cout << "Press <RETURN> to close this window..." << endl;         // Message to keep console window open
    cin.ignore();                                                    // Ignores remaining characters in the input buffer
    cin.get();                                                      // Waits for the user to press Enter

    return 0;                                                     // Ends the program successfully
}
