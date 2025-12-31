#include <iostream>
#include <iomanip>   // For output formatting
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()

/*
 * Algorithm Challenge & Problem Solving
 * Level 3 – Challenge #3
 * Sum Each Row in a Matrix Stored in a Separate Array
 *
 * This program fills a 3x3 matrix with random numbers, calculates the sum of each row, stores the results in a separate one-dimensional array, and prints them.
 *
 * This challenge focuses on:
 * - Working with 2D arrays and 1D arrays together
 * - Separating computation from output
 * - Understanding data flow between functions
 * - Strengthening structured and modular thinking
 */

using namespace std;

// Generates a random number between From and To (inclusive)
int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

// Fills a 3x3 matrix with random numbers
void Get3MatrixRandom(int arr[3][3], int Rows, int Colms)
{
    for (int i = 0; i < Rows; i++)           // Loop through rows
    {
        for (int j = 0; j < Colms; j++)      // Loop through columns
        {
            arr[i][j] = RandomNumber(1, 99);
        }
    }
}

// Prints the matrix
void Print3Matrix(int arr[3][3], int Rows, int Colms)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Colms; j++)
        {
            cout << setw(3) << arr[i][j] << " ";
        }
        cout << endl;
    }
}

// Calculates the sum of a specific row
int RowSum(int arr[3][3], int RowIndex, int Colms)
{
    int Sum = 0;

    for (int j = 0; j < Colms; j++)
    {
        Sum += arr[RowIndex][j];
    }

    return Sum;
}

// Stores the sum of each row in a separate array
void SumMatrixRowsInArray(int arr[3][3], int arrSum[3], short Rows, short Colms)
{
    for (short i = 0; i < Rows; i++)
    {
        // Store each row sum without printing
        arrSum[i] = RowSum(arr, i, Colms);
    }
}

// Prints the row sums stored in the array
void PrintRowsSumArray(int arr[3], short Rows)
{
    for (short i = 0; i < Rows; i++)
    {
        cout << "Row " << i + 1
             << " Sum = " << setw(3) << arr[i] << endl;
    }
}

int main()
{
    // Seed random number generator
    srand((unsigned)time(NULL));

    int arr[3][3];     // 3x3 matrix
    int arrSum[3];     // 1D array to store row sums

    Get3MatrixRandom(arr, 3, 3);

    cout << "The following is a 3x3 random matrix:\n\n";
    Print3Matrix(arr, 3, 3);

    cout << "\nThe following are the sums of each row:\n";
    SumMatrixRowsInArray(arr, arrSum, 3, 3);
    PrintRowsSumArray(arrSum, 3);

    return 0;
}
