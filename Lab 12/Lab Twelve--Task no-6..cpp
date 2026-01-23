#include <iostream>
using namespace std;

const float biryani = 250;
const float burger = 300;
const float pizza = 750;
const float karahi = 1200;
const float coldDrink = 80;

void showMenu() {
    cout << "\n RESTEURANT MENU \n";
    cout << "1. Biryani        - Rs. 250\n";
    cout << "2. Burgere         - Rs. 300\n";
    cout << "3. Pizza          - Rs. 750\n";
    cout << "4. Chicken Karahi - Rs. 1200\n";
    cout << "5. Cold Drink     - Rs. 80\n";
    cout << "6. Exit and Print Bill\n";
}

float calcCost(float price, int quantity) {
    return price * quantity;
}

          float finalBill(float total) {
         float service = total * 0.10;
            return total + service;
}

int main() {
    int choice, qty;
    float total = 0;

    do {
        showMenu();
        cout << "Enter Your Choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 5) {
            cout << "Enter Quantity: ";
            cin >> qty;

            switch(choice) {
                case 1: total += calcCost(biryani, qty); 
				break;
                case 2: total += calcCost(burger, qty); 
				break;
                case 3: total += calcCost(pizza, qty); 
				break;
                case 4: total += calcCost(karahi, qty);
				 break;
                case 5: total += calcCost(coldDrink, qty);
				 break;
            }

            cout << "Item Added.. Current total: Rs. " << total << endl;
        }
        else if (choice != 6) {
            cout << "Invalid choice Try again.\n";
        }

    } while(choice != 6);

    cout << "\n BILL SUMMARY is \n";
    cout << "Total (without service): Rs. " << total << endl;
    cout << "Total + 10% Service Charges: Rs. " << finalBill(total) << endl;
    cout << "Thank you for dining with us..\n";

    return 0;
}
