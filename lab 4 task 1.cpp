// Program by Junaid (ID: 5124148)
#include <iostream>   // Include input-output library
using namespace std;  // Use standard namespace

int main() {
    int day;  // Variable to store day number

    cout << "Enter day number (1-7): ";  // Prompt user
    cin >> day;  // Take input from user

    // Switch statement to check day number
    switch(day) {
        case 1: cout << "Monday"; break;   // If day = 1 ? Monday
        case 2: cout << "Tuesday"; break;  // If day = 2 ? Tuesday
        case 3: cout << "Wednesday"; break;// If day = 3 ? Wednesday
        case 4: cout << "Thursday"; break; // If day = 4 ? Thursday
        case 5: cout << "Friday"; break;   // If day = 5 ? Friday
        case 6: cout << "Saturday"; break; // If day = 6 ? Saturday
        case 7: cout << "Sunday"; break;   // If day = 7 ? Sunday
        default: cout << "Invalid day!";   // If input is not 1–7
    }

    return 0;  // End program successfully
}
