#include <iostream>
using namespace std;

int main() {
    int numbers[5];
    
    // Input numbers
    cout << "Enter 5 integer numbers:\n";
    for(int i = 0; i < 5; i++) {
        cout << "Number " << i+1 << ": ";
        cin >> numbers[i];
    }
    
    // Check each number
    cout << "\nResults:\n";
    for(int i = 0; i < 5; i++) {
        if(numbers[i] > 0) {
            cout << numbers[i] << " is Positive" << endl;
        } else if(numbers[i] < 0) {
            cout << numbers[i] << " is Negative" << endl;
        } else {
            cout << numbers[i] << " is Zero" << endl;
        }
    }
    
    return 0;
}