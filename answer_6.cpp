#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    float arr[rows][cols];
    float sum = 0;
    
    // Input elements
    cout << "\nEnter " << rows * cols << " floating point numbers:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
            sum += arr[i][j];
        }
    }
    
    // Calculate average
    float average = sum / (rows * cols);
    
    // Display results
    cout << "\nArray dimensions: " << rows << " rows x " << cols << " columns" << endl;
    cout << "Total number of elements: " << rows * cols << endl;
    cout << "Sum of all elements: " << sum << endl;
    cout << "Average of all elements: " << average << endl;
    
    return 0;
}