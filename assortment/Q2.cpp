/*
Develop a program that find the largest element from a given 2d array
*/

#include <iostream>
using namespace std;

int main() {

    int row,col,arr[100][100], i, j,largest = 0; 
    cout << "Enter size of array row : ";
    cin >> row;
    cout << "Enter size of array col : ";
    cin >> col;
    

    cout << "Enter element of the array :" << endl;

    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            cout << "Element at [" << i << "][" << j << "] :";
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            if(arr[i][j] > largest){
                largest = arr[i][j];
            }
        }
    }
    
    cout << "The largest element : " << largest;

    return 0;
}