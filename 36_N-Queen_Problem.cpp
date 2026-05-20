#include <iostream>
using namespace std;

#define N 4

// Display chessboard
void displayBoard(int board[N][N])
{
    cout << "\nSolution:\n";

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            if(board[i][j])
            {
                cout << "Q ";
            }

            else
            {
                cout << ". ";
            }
        }

        cout << endl;
    }
}

// Check safe position
bool isSafe(int board[N][N],
            int row,
            int col)
{
    int i, j;

    // Check left row
    for(i = 0; i < col; i++)
    {
        if(board[row][i])
        {
            return false;
        }
    }

    // Upper diagonal
    for(i = row, j = col;
        i >= 0 && j >= 0;
        i--, j--)
    {
        if(board[i][j])
        {
            return false;
        }
    }

    // Lower diagonal
    for(i = row, j = col;
        j >= 0 && i < N;
        i++, j--)
    {
        if(board[i][j])
        {
            return false;
        }
    }

    return true;
}

// Solve N-Queen
bool solveNQueen(int board[N][N], int col)
{
    // All queens placed
    if(col >= N)
    {
        return true;
    }

    // Try all rows
    for(int i = 0; i < N; i++)
    {
        if(isSafe(board, i, col))
        {
            // Place queen
            board[i][col] = 1;

            // Recursive call
            if(solveNQueen(board,
                           col + 1))
            {
                return true;
            }

            // Backtracking
            board[i][col] = 0;
        }
    }

    return false;
}

// Main Function
int main()
{
    int board[N][N] = {0};

    if(solveNQueen(board, 0))
    {
        displayBoard(board);
    }

    else
    {
        cout << "No Solution Exists";
    }

    return 0;
}