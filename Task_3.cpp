#include <array>
#include <iostream>

void displayBoard(const std::array<char, 9>& board) {
    std::cout << "\n";
    for (int i = 0; i < 9; i++) {
        std::cout << " " << board[i] << " ";

        if (i % 3 != 2)
            std::cout << "|";
        else if (i != 8)
            std::cout << "\n---+---+---\n";
    }
    std::cout << "\n\n";
}

bool hasWon(const std::array<char, 9>& board, char player) {
    int winningLines[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8},
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8},
        {0, 4, 8}, {2, 4, 6}
    };

    for (const auto& line : winningLines) {
        if (board[line[0]] == player &&
            board[line[1]] == player &&
            board[line[2]] == player) {
            return true;
        }
    }
    return false;
}

bool isDraw(const std::array<char, 9>& board) {
    for (char square : board) {
        if (square >= '1' && square <= '9')
            return false;
    }
    return true;
}

int main() {
    char playAgain = 'y';

    while (playAgain == 'y' || playAgain == 'Y') {
        std::array<char, 9> board = {
            '1', '2', '3',
            '4', '5', '6',
            '7', '8', '9'
        };

        char player = 'X';
        bool gameOver = false;

        std::cout << "TIC-TAC-TOE\n";
        std::cout << "Enter a number from 1 to 9 to choose a square.\n";

        while (!gameOver) {
            displayBoard(board);

            int move;
            std::cout << "Player " << player << ", enter your move: ";
            std::cin >> move;

            if (move < 1 || move > 9 ||
                board[move - 1] == 'X' || board[move - 1] == 'O') {
                std::cout << "Invalid move. Try again.\n";
                continue;
            }

            board[move - 1] = player;

            if (hasWon(board, player)) {
                displayBoard(board);
                std::cout << "Player " << player << " wins!\n";
                gameOver = true;
            } else if (isDraw(board)) {
                displayBoard(board);
                std::cout << "It is a draw!\n";
                gameOver = true;
            } else {
                player = (player == 'X') ? 'O' : 'X';
            }
        }

        std::cout << "Play again? (y/n): ";
        std::cin >> playAgain;
    }

    std::cout << "Thanks for playing!\n";
    return 0;
}