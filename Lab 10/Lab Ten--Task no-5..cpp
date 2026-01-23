#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) {
        cout << "Factorial of negative numbers is not defined.";
    }
    else {
        int fact = 1;      
        for (int i = 1; i <= n; i++) {
            fact = fact * i;   
        }
        cout << "Factorial = " << fact;
    }

    return 0;
}
