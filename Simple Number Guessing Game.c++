#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 10 + 1, guess;

    cout << "Guess a number (1-10): ";
    cin >> guess;

    if (guess == secret)
        cout << "Correct!" << endl;
    else
        cout << "Wrong. It was: " << secret << endl;

    return 0;
}
