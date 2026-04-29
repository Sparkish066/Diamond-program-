#include <iostream>
using namespace std;

// Function to draw the diamond
void drawDiamond(int n) {
    // Upper half
    for (int i = 1; i <= n; i++) {
        // Print spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        // Print stars
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }
        cout << endl;
    }
    
    // Lower half
    for (int i = n - 1; i >= 1; i--) {
        // Print spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        // Print stars
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    int size;
    
    cout << "Enter the size (number of rows for the upper half): ";
    cin >> size;
    
    if (size < 1) {
        cout << "Size must be at least 1" << endl;
        return 1;
    }
    
    drawDiamond(size);
    
    return 0;
}
