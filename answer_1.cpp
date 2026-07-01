#include <iostream>
#include <cstring>
using namespace std;

int main() {
    // 2D array to store 5 country names (max 50 chars each)
    char countries[5][50];
    
    // Input country names
    cout << "Enter 5 country names:\n";
    for(int i = 0; i < 5; i++) {
        cout << "Country " << i+1 << ": ";
        cin.getline(countries[i], 50);
    }
    
    // Display country names
    cout << "\nThe countries you entered are:\n";
    for(int i = 0; i < 5; i++) {
        cout << countries[i] << endl;
    }
    
    return 0;
}