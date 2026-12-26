
#include <iostream>
#include <limits>
using namespace std;

void printBoard(const char board[3][3]) {
    cout << "\n    1   2   3\n";
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << "   ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "   ---+---+---\n";
    }
    cout << "\n";
}

bool isWin(const char board[3][3], char player) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

bool isFull(const char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ')
                return false;
        }
    }
    return true;
}

int main() {
    int winsX = 0, winsO = 0, draws = 0;
    char playAgain = 'y';

    while (playAgain == 'y' || playAgain == 'Y') {
        char board[3][3] = {
            {' ', ' ', ' '},
            {' ', ' ', ' '},
            {' ', ' ', ' '}
        };

        char player = 'X';
        bool gameOver = false;

        cout << "\nTIC-TAC-TOE GAME\n";

        while (!gameOver) {
            printBoard(board);

            int row, col;
            cout << "Player " << player
                 << ", enter row and column (1-3): ";

            if (!(cin >> row >> col)) {
                cout << "Invalid input! Enter numbers only.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (row < 1 || row > 3 || col < 1 || col > 3) {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            if (board[row - 1][col - 1] != ' ') {
                cout << "Square already taken! Try again.\n";
                continue;
            }

            board[row - 1][col - 1] = player;

            if (isWin(board, player)) {
                printBoard(board);
                cout << "Player " << player << " wins!\n";

                if (player == 'X')
                    winsX++;
                else
                    winsO++;

                gameOver = true;
            }
            else if (isFull(board)) {
                printBoard(board);
                cout << "Game is a draw!\n";
                draws++;
                gameOver = true;
            }
            else {
                player = (player == 'X') ? 'O' : 'X';
            }
        }

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;

        while (playAgain != 'y' && playAgain != 'Y' &&
               playAgain != 'n' && playAgain != 'N') {
            cout << "Enter y or n: ";
            cin >> playAgain;
        }
    }

    cout << "\nFinal Score\n";
    cout << "X: " << winsX << "\n";
    cout << "O: " << winsO << "\n";
    cout << "Draws: " << draws << "\n";

    return 0;
}
