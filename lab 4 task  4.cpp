// Program by Junaid (ID: 5124148)
#include <iostream>
using namespace std;

int main() {
    char ch;  // Variable to store character

    cout << "Enter a character: ";  // Prompt user
    cin >> ch;  // Take input

    // Switch statement to check vowels
    switch(ch) {
        case 'a': case 'A': cout << "Vowel"; break;  // a or A ? vowel
        case 'e': case 'E': cout << "Vowel"; break;  // e or E ? vowel
        case 'i': case 'I': cout << "Vowel"; break;  // i or I ? vowel
        case 'o': case 'O': cout << "Vowel"; break;  // o or O ? vowel
        case 'u': case 'U': cout << "Vowel"; break;  // u or U ? vowel
        default: cout << "Consonant";  // Any other letter ? consonant
    }

    return 0;  // End program
}
