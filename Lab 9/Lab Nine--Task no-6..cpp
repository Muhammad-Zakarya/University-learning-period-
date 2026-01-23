#include <iostream>
using namespace std;

int main() {
    int pass = 1234;
    int input;

    do {
        cout << "Please enter your password HERE ==== ";
        cin >> input;

        if (input != pass) {
            cout << "You entered wrong password. Try again.\n";
        }

    } while (input != pass);

    cout << "\n1234 is correct password. Congrats!";
    return 0;
}

