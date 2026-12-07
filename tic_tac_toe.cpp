
#include <iostream>
using namespace std;

// Display the game board
void displayBoard(char board[3][3]) {
    cout << "\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << " " << board[i][j] << " ";

            if (j < 2)
                cout << "|";
        }

        cout << endl;

        if (i < 2)
            cout << "---|---|---" << endl;
    }

    cout << endl;
}

// Check winning condition
bool checkWinner(char board[3][3], char player) {

    // Check rows and columns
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

    // Check diagonals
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

int main() {

    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    char player = 'X';
    int choice;
    int row, col;
    int moves = 0;

    cout << "===== TIC TAC TOE GAME =====" << endl;

    while (moves < 9) {

        displayBoard(board);

        cout << "Player " << player;
        cout << ", enter your position (1-9): ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Enter a number." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (choice < 1 || choice > 9) {
            cout << "Invalid position! Choose between 1 and 9." << endl;
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O') {
            cout << "Position already occupied! Try again." << endl;
            continue;
        }

        board[row][col] = player;
        moves++;

        // Check winner
        if (checkWinner(board, player)) {
            displayBoard(board);
            cout << "Congratulations! Player "
                 << player << " wins!" << endl;
            return 0;
        }

        // Switch player
        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    displayBoard(board);
    cout << "Game Draw! Nobody wins." << endl;

    return 0;
}
