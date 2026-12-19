#include <iostream>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    const int real = rand() % 100 + 1;
    int guess;

    cout << "Guess the number: ";
    cin >> guess;
    if (guess == real) {
        cout << "You win!" << endl;
    } else {
        cout << "You lose by " << real - guess << endl;
    }

}
