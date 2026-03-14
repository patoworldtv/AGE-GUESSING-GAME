#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    cout << "=== AGE GUESSING GAME ===\n";

    while (true) {
        double height;
        cout << "\nEnter your height in cm: ";
        cin >> height;

        // Fictional formula + randomness to make it feel like a game
        int estimatedAge = (height / 5) + (rand() % 5 - 2);

        cout << "I guess your age is: " << estimatedAge << " years!\n";

        int realAge;
        cout << "What is your real age? ";
        cin >> realAge;

        if (realAge == estimatedAge) {
            cout << "Wow! I guessed it exactly!\n";
        } else {
            cout << "Oops! I was off by " << abs(realAge - estimatedAge) << " years.\n";
        }

        char again;
        cout << "\nPlay again? (y/n): ";
        cin >> again;

        if (again != 'y' && again != 'Y') {
            cout << "Thanks for playing!\n";
            break;
        }
    }

    return 0;
}
