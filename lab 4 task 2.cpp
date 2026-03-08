// Program by Junaid (ID: 5124148)
#include <iostream>
using namespace std;

int main() {
    char grade;  // Variable to store grade

    cout << "Enter grade (A, B, C, D, F): ";  // Prompt user
    cin >> grade;  // Take input

    // Switch statement to check grade
    switch(grade) {
        case 'A': cout << "Excellent"; break;   // A ? Excellent
        case 'B': cout << "Very Good"; break;   // B ? Very Good
        case 'C': cout << "Good"; break;        // C ? Good
        case 'D': cout << "Pass"; break;        // D ? Pass
        case 'F': cout << "Fail"; break;        // F ? Fail
        default: cout << "Invalid Grade";       // Any other input
    }

    return 0;  // End program
}
