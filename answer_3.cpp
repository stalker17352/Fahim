#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    float arr[rows][cols];
    
    // Input elements
    cout << "\nEnter " << rows * cols << " floating point numbers:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
    
    // Search for number
    float searchNum;
    cout << "\nEnter a number to search: ";
    cin >> searchNum;
    
    bool found = false;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(arr[i][j] == searchNum) {
                found = true;
                cout << "Number " << searchNum << " found at position [" << i << "][" << j << "]" << endl;
            }
        }
    }
    
    if(!found) {
        cout << "Number " << searchNum << " is not present in the array." << endl;
    }
    
    return 0;
}