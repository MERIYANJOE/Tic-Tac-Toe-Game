#include <iostream>
using namespace std;
char board[3][3];
char currentPlayer;
void initializeBoard() {
    char position = '1';

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = position;
            position++;
        }
    }

    currentPlayer = 'X';
}
void displayBoard() {

    cout << string(40, '\n');

    cout << "=====================================\n";
    cout << "          TIC TAC TOE GAME          \n";
    cout << "=====================================\n\n";

    for (int i = 0; i < 3; i++) {

        cout << "     ";

        for (int j = 0; j < 3; j++) {

            cout << board[i][j];

            if (j < 2) {
                cout << "  |  ";
            }
        }

        cout << "\n";

        if (i < 2) {
            cout << "    -----------------\n";
        }
    }

    cout << "\n";
}

bool makeMove(int row, int col) {

    if (board[row][col] != 'X' &&
        board[row][col] != 'O') {

        board[row][col] = currentPlayer;
        return true;
    }

    return false;
}

bool checkWin() {

    for (int i = 0; i < 3; i++) {

        if (board[i][0] == currentPlayer &&
            board[i][1] == currentPlayer &&
            board[i][2] == currentPlayer) {

            return true;
        }
    }

    for (int i = 0; i < 3; i++) {

        if (board[0][i] == currentPlayer &&
            board[1][i] == currentPlayer &&
            board[2][i] == currentPlayer) {

            return true;
        }
    }

    if (board[0][0] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][2] == currentPlayer) {

        return true;
    }

    if (board[0][2] == currentPlayer &&
        board[1][1] == currentPlayer &&
        board[2][0] == currentPlayer) {

        return true;
    }

    return false;
}

bool checkDraw() {

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            if (board[i][j] != 'X' &&
                board[i][j] != 'O') {

                return false;
            }
        }
    }

    return true;
}

void switchPlayer() {

    if (currentPlayer == 'X') {
        currentPlayer = 'O';
    }
    else {
        currentPlayer = 'X';
    }
}

void playGame() {

    int choice;
    bool gameOver = false;

    while (!gameOver) {

        displayBoard();

        cout << "Player " << currentPlayer << "'s Turn\n";
        cout << "Enter Position (1-9): ";
        cin >> choice;

        if (choice < 1 || choice > 9) {

            cout << "\nInvalid Position! Try Again.\n";
            continue;
        }

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (!makeMove(row, col)) {

            cout << "\nPosition Already Taken! Try Again.\n";
            continue;
        }

        if (checkWin()) {

            displayBoard();

            cout << "=====================================\n";
            cout << "      PLAYER " << currentPlayer << " WINS!\n";
            cout << "=====================================\n";

            gameOver = true;
        }

        else if (checkDraw()) {

            displayBoard();

            cout << "=====================================\n";
            cout << "             GAME DRAW              \n";
            cout << "=====================================\n";

            gameOver = true;
        }

        else {

            switchPlayer();
        }
    }
}

int main() {

    char replay;

    do {

        initializeBoard();

        playGame();

        cout << "\nDo You Want To Play Again? (Y/N): ";
        cin >> replay;

    } while (replay == 'Y' || replay == 'y');

    cout << "\n=====================================\n";
    cout << "     THANK YOU FOR PLAYING!         \n";
    cout << "=====================================\n";

    return 0;
}