#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    int matrix1[rows][cols], matrix2[rows][cols];
    int sum[rows][cols], diff[rows][cols], product[rows][cols];
    
    // Input first matrix
    cout << "\nEnter elements of first matrix:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << "Matrix1[" << i << "][" << j << "]: ";
            cin >> matrix1[i][j];
        }
    }
    
    // Input second matrix
    cout << "\nEnter elements of second matrix:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << "Matrix2[" << i << "][" << j << "]: ";
            cin >> matrix2[i][j];
        }
    }
    
    // Display dimensions
    cout << "\nMatrix dimensions: " << rows << " rows x " << cols << " columns" << endl;
    
    // Matrix addition
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    
    // Matrix subtraction
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            diff[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }
    
    // Matrix multiplication
    if(cols != rows) {
        cout << "\nMatrix multiplication not possible (columns of first must equal rows of second)" << endl;
    } else {
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                product[i][j] = 0;
                for(int k = 0; k < cols; k++) {
                    product[i][j] += matrix1[i][k] * matrix2[k][j];
                }
            }
        }
    }
    
    // Display results
    cout << "\nMatrix Addition Result:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << sum[i][j] << "\t";
        }
        cout << endl;
    }
    
    cout << "\nMatrix Subtraction Result:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cout << diff[i][j] << "\t";
        }
        cout << endl;
    }
    
    if(cols == rows) {
        cout << "\nMatrix Multiplication Result:\n";
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                cout << product[i][j] << "\t";
            }
            cout << endl;
        }
    }
    
    return 0;
}