#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    int secretNumber = std::rand() % 100 + 1;
    int guess;

    std::cout << "Guess the number between 1 and 100!\n";

    do {
        std::cout << "Enter your guess: ";
        std::cin >> guess;

        if (guess < secretNumber) {
            std::cout << "Too low. Try again.\n";
        } else if (guess > secretNumber) {
            std::cout << "Too high. Try again.\n";
        } else {
            std::cout << "Correct! You guessed the number.\n";
        }
    } while (guess != secretNumber);

    return 0;
}