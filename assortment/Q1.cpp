/*
Develop a program that finds all the negative element from a given 1d array
output:
Negative's element from an array: -4,-3,-5
*/

#include <iostream>
using namespace std;

int main() {

    int size; 
    cout << "Enter size of array: ";
    cin >> size;

    int a[size];

    cout << "Array elements:" << endl;
    for(int i = 0; i < size; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    cout << "Negative's element from an array: ";
    for(int i = 0; i < size; i++) {
        if(a[i] < 0){
            cout << a[i];
            cout << ",";
        }
    }
    cout << endl;

    return 0;
}
