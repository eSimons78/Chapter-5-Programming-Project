#include <iostream>
#include <random>
using namespace std;

int main()
{
    random_device seed;
    mt19937 generator(seed());
    uniform_int_distribution<int> numberRange(1, 100);

    int randomNumber = numberRange(generator);
    int guess;
    int guessCount = 0;

    cout << "Random Number Guessing Game" << endl;
    cout << "Guess a number between 1 and 100." << endl;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;

        guessCount++;

        if (guess > randomNumber)
        {
            cout << "Too high, try again." << endl;
        }
        else if (guess < randomNumber)
        {
            cout << "Too low, try again." << endl;
        }
        else
        {
            cout << "Correct!" << endl;
            cout << "You guessed the number in " << guessCount << " guesses." << endl;
        }

    } while (guess != randomNumber);

    return 0;
}