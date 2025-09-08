/* 
1. No global variables. (Global constants are all right.)

2. No strings. Not ever. (You can use cstrings/character arrays, and the cstring and cctype libraries are okay. In fact, I recommend using strcmp and strlen in your projects.)

3. You should include <iostream>, not stdio. (This applies more to C programmers.) Also, use "new" and "delete" instead of "malloc" and "free".
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
  // set the random seed using current time
  srand(time(NULL));

  char playAgain = 'y'; // holds if the user wants to keep playing (y/n)

  // outer Loop lets us play multiple games if the user wants
  while (playAgain == 'y' || playAgain == 'Y') {
    int target = rand() % 101;
    int guess = -1;
    int guesses = 0;

    cout << "I picked a number between 0 and 100." << endl;

    // loop keeps running until the guess equals the random number
    while (guess != target) {
      cout << "Enter your guess: ";
      cin >> guess;
      guesses++;

      if (guess>target) {
	cout << "Too high!" << endl;
      }
      else if (guess < target) {
	cout << "Too low!" << endl;
      }
      else {
	cout << "Correct! It took you " << guesses << " guesses." << endl;
      }
    }

    // after correct guess, ask if the user wants to play again
    cout << "Play again? (y/n): ";
    cin >> playAgain;
  }

  cout << "Thanks for playing!" << endl;
  return 0; // end of program
}
	  
      
