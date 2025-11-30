#include <iostream>
using namespace std;

bool isSafe(int board[8][8], int row, int col) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col]) return false;

    // Check upper-left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) return false;

    // Check upper-right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < 8; i--, j++)
        if (board[i][j]) return false;

    return true;
}

bool solve(int board[8][8], int row) {
    if (row == 8) return true;   // All queens placed successfully

    for (int col = 0; col < 8; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;              // Place queen

            if (solve(board, row + 1))         // Recurse
                return true;

            board[row][col] = 0;               // Backtrack
        }
    }
    return false;
}

int main() {
    int board[8][8] = {0};

    if (solve(board, 0)) {
        // Print solution
        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                cout << board[i][j] << " ";
            }
            cout << endl;
        }
    } else {
        cout << "No solution exists!";
    }

    return 0;
}
