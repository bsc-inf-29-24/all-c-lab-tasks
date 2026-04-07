#include <iostream>

using namespace std;

int main() {

    int rows, cols;

    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    // input dimensions must not exceed 3
    while (rows > 3 || cols > 3 || rows <= 0 || cols <= 0) {
        cout << "Invalid input. Rows and columns must be between 1 and 3.\n";
        
        cout << "Enter number of rows: ";
        cin >> rows;

        cout << "Enter number of columns: ";
        cin >> cols;
    }

    // Dynamically allocate 2D array
    double** array = new double*[rows];

    for (int i = 0; i < rows; i++) {
        array[i] = new double[cols];
    }

    // Assign values using nested loops
    cout << "\nEnter values for the array:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> array[i][j];
        }
    }
    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "array elements" << array[i][j] << " ";
        }
        cout << endl;
    }

    
    for (int i = 0; i < rows; i++) {
        delete[] array[i];
    }

    delete[] array;
    array = nullptr;

    return 0;
}