#include <iostream>
using namespace std;

char board[3][3] = {{'1','2','3'}, {'4','5','6'}, {'7','8','9'}};

void displayBoard() {
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

int main() {
    cout << "Tic-Tac-Toe board:\n";
    displayBoard();
    return 0;
}
