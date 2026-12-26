Tic-Tac-Toe Game in C++

A simple two-player Tic-Tac-Toe console game developed using C++. Players X and O take turns placing their marks on a 3×3 board. The game detects wins, draws, validates moves, and maintains the final score.

Compile and Run

Compile:

g++ -std=c++17 -Wall tictactoe.cpp -o tictactoe

Run:

./tictactoe

Windows PowerShell:

.\tictactoe.exe

Features

- Two-player gameplay (X and O).
- 3×3 game board.
- Row, column, and diagonal win detection.
- Invalid position validation.
- Prevents playing in an occupied square.
- Detects draw conditions.
- Option to play again.
- Tracks wins for X, wins for O, and draws.
- Handles non-numeric input.

Sample Output – X Wins

TIC-TAC-TOE GAME

    1   2   3
1   X | X | X
   ---+---+---
2     |   |
   ---+---+---
3     |   |

Player X wins!

Play again? (y/n): n

Final Score
X: 1
O: 0
Draws: 0

Sample Output – Draw

TIC-TAC-TOE GAME

    1   2   3
1   X | O | X
   ---+---+---
2   O | O | X
   ---+---+---
3   X | X | O

Game is a draw!

Tests

The provided test suite contains 17 test cases covering:

- All 8 winning combinations for X.
- O winning by column and diagonal.
- X winning on the last square.
- Two draw scenarios.
- Invalid positions outside the board.
- Already occupied squares.
- Non-numeric input validation.
- Multiple games and score tracking.

Expected results are documented in the provided "tests/expected.md" file.

Developer

K. Shanmugavalli

VirtualWorks – C++ Programming Internship

Task 4: Tic-Tac-Toe Game
