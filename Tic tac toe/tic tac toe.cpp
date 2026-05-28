#include <iostream>
#include <cstdlib> 
using namespace std;


void displayBoard(char board[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << " " << board[i][j] << " ";
            if(j < 2) cout << "|";
        }
        cout << endl;
        if(i < 2) cout << "---|---|---" << endl;
    }
}


char checkWin(char board[3][3]) {
    
    for(int i = 0; i < 3; i++) {
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
            if(board[i][0] == 'X') return 'X';
            if(board[i][0] == 'O') return 'O';
        }
    }
    
    for(int j = 0; j < 3; j++) {
        if(board[0][j] == board[1][j] && board[1][j] == board[2][j]) {
            if(board[0][j] == 'X') return 'X';
            if(board[0][j] == 'O') return 'O';
        }
    }

    if(board[0][0] == board[1][1] && board[1][1] == board[2][2]) {
        if(board[0][0] == 'X') return 'X';
        if(board[0][0] == 'O') return 'O';
    }
    if(board[0][2] == board[1][1] && board[1][1] == board[2][0]) {
        if(board[0][2] == 'X') return 'X';
        if(board[0][2] == 'O') return 'O';
    }
    
    bool emptyCell = false;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(board[i][j] != 'X' && board[i][j] != 'O') {
                emptyCell = true;
                break;
            }
        }
        if(emptyCell) break;
    }
    if(!emptyCell) return 'D'; 
    return 'N'; 
}

int main() {
    char board[3][3] = {
        {'1','2','3'},
        {'4','5','6'},
        {'7','8','9'}
    };

    int player = 1; 
    char symbol;
    int choice;
    bool validMove;

    while(true) {
        
        system("cls"); 
        displayBoard(board);

        symbol = (player == 1) ? 'X' : 'O';
        validMove = false;

        
        while(!validMove) {
            cout << "Player " << player << " (" << symbol << "), enter your move (1-9): ";
            cin >> choice;

            switch(choice) {
                case 1:
                    if(board[0][0] != 'X' && board[0][0] != 'O') { board[0][0] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 2:
                    if(board[0][1] != 'X' && board[0][1] != 'O') { board[0][1] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 3:
                    if(board[0][2] != 'X' && board[0][2] != 'O') { board[0][2] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 4:
                    if(board[1][0] != 'X' && board[1][0] != 'O') { board[1][0] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 5:
                    if(board[1][1] != 'X' && board[1][1] != 'O') { board[1][1] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 6:
                    if(board[1][2] != 'X' && board[1][2] != 'O') { board[1][2] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 7:
                    if(board[2][0] != 'X' && board[2][0] != 'O') { board[2][0] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 8:
                    if(board[2][1] != 'X' && board[2][1] != 'O') { board[2][1] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                case 9:
                    if(board[2][2] != 'X' && board[2][2] != 'O') { board[2][2] = symbol; validMove = true; } else cout << "Cell taken! Try again.\n"; break;
                default:
                    cout << "Invalid choice! Enter 1-9.\n";
            }
        }

    
        char result = checkWin(board);
        if(result == 'X' || result == 'O') {
            system("cls");
            displayBoard(board);
            cout << "Player " << result << " wins!\n";
            break;
        } else if(result == 'D') {
            system("cls");
            displayBoard(board);
            cout << "The game is a draw!\n";
            break;
        }

        // Switch player
        player = (player == 1) ? 2 : 1;
    }

    return 0;
}
