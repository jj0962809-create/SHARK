// Program by Junaid (ID: 5124148)
#include <iostream>
using namespace std;

int main() {
    int choice;       // Variable to store menu choice
    double value;     // Variable to store input value

    // Display menu
    cout << "Menu:\n";
    cout << "1 -> Convert Kilometers to Meters\n";
    cout << "2 -> Convert Meters to Centimeters\n";
    cout << "3 -> Convert Kilograms to Grams\n";
    cout << "4 -> Convert Celsius to Fahrenheit\n";

    cout << "Enter your choice: ";  // Prompt user
    cin >> choice;  // Take choice input

    cout << "Enter value: ";  // Ask for value
    cin >> value;  // Take value input

    // Switch statement for conversions
    switch(choice) {
        case 1: cout << value << " km = " << value * 1000 << " meters"; break;
        // Multiply by 1000 to convert km ? m

        case 2: cout << value << " m = " << value * 100 << " centimeters"; break;
        // Multiply by 100 to convert m ? cm

        case 3: cout << value << " kg = " << value * 1000 << " grams"; break;
        // Multiply by 1000 to convert kg ? g

        case 4: cout << value << " °C = " << (value * 9/5) + 32 << " °F"; break;
        // Formula: (C × 9/5) + 32 ? Fahrenheit

        default: cout << "Invalid choice!";  // If choice not 1–4
    }

    return 0;  // End program
}
