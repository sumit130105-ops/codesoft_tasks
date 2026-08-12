#include <iostream>

int main() {
    double firstNumber, secondNumber;
    char operation;

    std::cout << "Enter the first number: ";
    std::cin >> firstNumber;

    std::cout << "Enter an operation (+, -, *, /): ";
    std::cin >> operation;

    std::cout << "Enter the second number: ";
    std::cin >> secondNumber;

    switch (operation) {
        case '+':
            std::cout << "Result: " << firstNumber + secondNumber << '\n';
            break;
        case '-':
            std::cout << "Result: " << firstNumber - secondNumber << '\n';
            break;
        case '*':
            std::cout << "Result: " << firstNumber * secondNumber << '\n';
            break;
        case '/':
            if (secondNumber == 0)
                std::cout << "Cannot divide by zero.\n";
            else
                std::cout << "Result: " << firstNumber / secondNumber << '\n';
            break;
        default:
            std::cout << "Invalid operation.\n";
    }

    return 0;
}
