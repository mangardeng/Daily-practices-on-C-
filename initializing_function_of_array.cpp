#include <iostream>
using namespace std;

const int ROWS = 2, COLS = 2;

// Function to initialize matrix A with fixed values
void initializeA(int A[ROWS][COLS])
{
    int temp[ROWS][COLS] = {
        {1, 2},
        {3, 4}
    };

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            A[i][j] = temp[i][j];
        }
    }
}

// Function to input matrix B from user
void initializeB(int B[ROWS][COLS])
{
    cout << "Enter elements for Matrix B:" << endl;
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }
    }
}

// Display Matrix A
void displayA(int A[ROWS][COLS])
{
    cout << "\nMatrix A:" << endl;
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }
}

// Display Matrix B
void displayB(int B[ROWS][COLS])
{
    cout << "\nMatrix B:" << endl;
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << B[i][j] << "\t";
        }
        cout << endl;
    }
}

// Display Sum
void displaySum(int sum[ROWS][COLS])
{
    cout << "\nSum of A + B:" << endl;
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            cout << sum[i][j] << "\t";
        }
        cout << endl;
    }
}

// Function to add two matrices
void add(int A[ROWS][COLS], int B[ROWS][COLS], int sum[ROWS][COLS])
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
}

int main() {
    int A[ROWS][COLS];
    int B[ROWS][COLS];
    int sum[ROWS][COLS];

    initializeA(A);
    initializeB(B);
    displayA(A);
    displayB(B);
    add(A, B, sum);
    displaySum(sum);

    return 0;
}
