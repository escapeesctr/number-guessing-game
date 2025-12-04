#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
	srand(time(0));
	int secretNumber = rand() % 100 + 1;
	int guess, attempts = 0;

	std::cout << "=== NUMBER GUESSING GAME ===\n";
	std::cout << "I'm thinking of a number between 1 and 100. \n";

	do {
		std::cout << "\nYour guess: ";
		std::cin >> guess;
		attempts++;

		if (guess < secretNumber) {
			std::cout << "Think BIGGER!";
		}
		else if (guess > secretNumber) {
			std::cout << "Think SMALLER!";
		}
		else {
			std::cout << "\n*** CONGRATULATIONS! You got it in " << attempts << " attempts! ***\n";
		}

	} while (guess != secretNumber);

	return 0;
}