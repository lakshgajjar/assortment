/*
Develop a program to find the transpose matrix of a given 2d array.
*/

#include <iostream>
using namespace std;

int main() {
    int row, col;

    cout << "Enter number of row: ";
    cin >> row;
    cout << "Enter number of columns: ";
    cin >> col;

    int matrix[100][100], transpose[100][100];

    cout << "Enter elements of the matrix:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << "Element at [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    cout << "Original Matrix:" << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Transpose Matrix:" << endl;
    for (int i = 0; i < col; i++) {
        for (int j = 0; j < row; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
