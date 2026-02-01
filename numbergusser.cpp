#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));  // Seed random number generator with current time
    
    int secretNumber = rand() % 100 + 1;  // Generate random number between 1 and 100
    int guess = 0;
    int attempts = 0;
    
    cout << "===== Number Guessing Game =====" << endl;
    cout << "I'm thinking of a number between 1 and 100." << endl;
    cout << "Try to guess it!" << endl << endl;
    
    // Keep looping until user guesses correctly
    while (guess != secretNumber) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;
        
        // Check if input is valid
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a number." << endl << endl;
            attempts--;  // Don't count invalid attempts
            continue;
        }
        
        // Check if guess is out of range
        if (guess < 1 || guess > 100) {
            cout << "Please enter a number between 1 and 100." << endl << endl;
            attempts--;  // Don't count out-of-range attempts
            continue;
        }
        
        // Provide feedback
        if (guess < secretNumber) {
            cout << "Too low! Try again." << endl << endl;
        } else if (guess > secretNumber) {
            cout << "Too high! Try again." << endl << endl;
        } else {
            cout << "\nCongratulations! You guessed the correct number: " << secretNumber << endl;
            cout << "You took " << attempts << " attempt(s)." << endl;
        }
    }
    
    return 0;
}
