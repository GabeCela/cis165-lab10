#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 5;
    int winningDigits[SIZE];
    int player[SIZE];
    int matches = 0;

    // Seed the random number generator once
    srand(static_cast<unsigned int>(time(0)));

    // Generate five random winning digits (0 through 9)
    for (int i = 0; i < SIZE; i++) {
        winningDigits[i] = rand() % 10;
    }

    // Ask the user for five digits
    cout << "Enter five digits (from 0 to 9):" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Digit " << (i + 1) << ": ";
        cin >> player[i];
    }

    // Compare corresponding positions only
    for (int i = 0; i < SIZE; i++) {
        if (winningDigits[i] == player[i]) {
            matches++;
        }
    }

    // Display winning digits, player digits, and match count
    cout << "\nWinning digits: ";
    for (int i = 0; i < SIZE; i++) {
        cout << winningDigits[i] << " ";
    }

    cout << "\nPlayer digits:  ";
    for (int i = 0; i < SIZE; i++) {
        cout << player[i] << " ";
    }

    cout << "\nMatching digits: " << matches << endl;

    return 0;
}
