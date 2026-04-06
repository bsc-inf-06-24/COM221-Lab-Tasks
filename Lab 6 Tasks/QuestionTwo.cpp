/*
Task: A C++ program that does the following:
    - Dynamically allocates a  dimentional array of doubles
        - The dimentions of the array must be provided via input from the user
        - The dimentions of the array must not exceed 3, therefore your program
        must enforce this and prompt the user accordingly
    - Using nested loops, your program must assign values to each element of the array
    - Your program must output the values of each element of the array onto
    the console.
*/

#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    do {
        cout << "Enter the number of rows (maximum 3): ";
        cin >> rows;
        if (rows < 1 || rows > 3) {
            cout << "Invalid input. Please enter a value between 1 and 3." << endl;
        }
    } while (rows < 1 || rows > 3);

    do {
        cout << "Enter the number of columns (maximum 3): ";
        cin >> cols;
        if (cols < 1 || cols > 3) {
            cout << "Invalid input. Please enter a value between 1 and 3." << endl;
        }
    } while (cols < 1 || cols > 3);

    //Dynamically allocate the 2 dimensional array of doubles
    double** dynamicArray = new double*[rows];
    for (int i = 0; i < rows; ++i) {
        dynamicArray[i] = new double[cols];
    }

    //Assign values to each element using nested loops
    cout << "\n--- Enter Array Values ---" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << "Enter value for element [" << i << "][" << j << "]: ";
            cin >> dynamicArray[i][j];
        }
    }

    // Output the values of each element onto the console
    cout << "\n--- Array Contents ---" << endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << dynamicArray[i][j] << " ";
        }
        cout << endl; // Move to the next row
    }

    // Free dynamically allocated memory
    for (int i = 0; i < rows; ++i) {
        delete[] dynamicArray[i];
    }
    delete[] dynamicArray;

    return 0;
}