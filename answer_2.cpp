#include <iostream>
using namespace std;

int main() {
    float arr[2][4];

    // Input elements
    cout << "Enter 8 floating point numbers (2 rows x 4 columns):\n";
    for(int i = 0; i < 2; i++) {
        cout << "Row " << i+1 << ":\n";
        for(int j = 0; j < 4; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }

    // Find largest in first row
    float largest = arr[0][0];
    for(int j = 1; j < 4; j++) {
        if(arr[0][j] > largest) {
            largest = arr[0][j];
        }
    }

    // Find smallest in second row
    float smallest = arr[1][0];
    for(int j = 1; j < 4; j++) {
        if(arr[1][j] < smallest) {
            smallest = arr[1][j];
        }
    }

    // Multiply
    float result = largest * smallest;

    // Display results
    cout << "\nLargest element in first row: " << largest << endl;
    cout << "Smallest element in second row: " << smallest << endl;
    cout << "Multiplication result: " << result << endl;

    return 0;
}
