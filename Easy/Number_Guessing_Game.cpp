#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int secretNumber = rand() % 100 + 1;
    int guess;

    cout << "=== Number Guessing Game ===" << endl;
    cout << "I have selected a number between 1 and 100." << endl;

    do {
        cout << "\nEnter your guess: ";
        cin >> guess;

        if (guess > secretNumber) {
            cout << "Too High!" << endl;
        }
        else if (guess < secretNumber) {
            cout << "Too Low!" << endl;
        }
        else {
            cout << "Congratulations! You guessed the correct number: "
                 << secretNumber << endl;
        }

    } while (guess != secretNumber);

    return 0;
}