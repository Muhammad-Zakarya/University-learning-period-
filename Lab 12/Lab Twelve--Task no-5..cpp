#include <iostream>
using namespace std;


float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) { return a - b;}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    if (b == 0) {
        cout << "Error! Division by zero not allowed.\n";
        return 0;
    }
    return a / b;
}

int main() {
    int choice;
    float num1, num2;
    
    do {
        
        cout << "\n CALCULATOR \n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        
        if (choice >= 1 && choice <= 4) {
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;
        }

        switch(choice) {
            case 1:
                cout << "Result = " << add(num1, num2) << endl;
                break;
            case 2:
                cout << "Result = " << subtract(num1, num2) << endl;
                break;
            case 3:
                cout << "Result = " << multiply(num1, num2) << endl;
                break;
            case 4:
                cout << "Result = " << divide(num1, num2) << endl;
                break;
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
        }
        
    } while(choice != 5);

    return 0;
}
