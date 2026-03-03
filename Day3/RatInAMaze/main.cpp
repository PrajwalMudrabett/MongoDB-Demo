#include <iostream>
using namespace std;

#define N 6

// Function to check if x,y is valid index for N*N maze
bool isSafe(int maze[N][N], int x, int y)
{
    if (x >= 0 && x < N && y >= 0 && y < N && maze[x][y] == 1)
        return true;
    return false;
}

// Recursive utility function to solve maze
bool solveMazeUtil(int maze[N][N], int x, int y, int sol[N][N])
{
    // If (x,y) is goal, return true
    if (x == N - 1 && y == N - 1 && maze[x][y] == 1)
    {
        sol[x][y] = 1;
        return true;
    }

    if (isSafe(maze, x, y))
    {
        sol[x][y] = 1;

        // Move Forward (Right)
        if (solveMazeUtil(maze, x, y + 1, sol))
            return true;

        // Move Down
        if (solveMazeUtil(maze, x + 1, y, sol))
            return true;

        // Backtrack
        sol[x][y] = 0;
        return false;
    }

    return false;
}

// Function to print solution matrix
void printSolution(int sol[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            cout << sol[i][j] << " ";
        cout << endl;
    }
}

// Main function
int main()
{
    int maze[N][N] =
    {
        {1, 0, 0, 0, 0, 0},
        {1, 1, 0, 1, 1, 0},
        {0, 1, 0, 0, 1, 0},
        {0, 1, 1, 1, 1, 0},
        {0, 0, 0, 0, 1, 1},
        {0, 0, 0, 0, 0, 1}
    };

    int sol[N][N] = {0};

    if (solveMazeUtil(maze, 0, 0, sol))
        printSolution(sol);
    else
        cout << "No solution exists";

    return 0;
}
