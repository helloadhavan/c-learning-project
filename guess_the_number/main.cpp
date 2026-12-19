#include <iostream>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    const int difficulty = 4;
    const int number = rand() % (10 * difficulty);

    int guess;

    cout << "Guess the number: ";
    cin >> guess;
    if (guess == number) {
        cout << "You win!" << endl;
    } else {
        cout << "You lose by " << number - guess << endl;
    }

}
