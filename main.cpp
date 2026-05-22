#include <iostream>
#include <string>
using namespace std;

struct Medicine {
    string name;
    float price;
    int quantity;
};

int main() {

    Medicine med[100];

    int count = 0;
    int choice;

    do {
        cout << "\n===== Pharmacy System =====\n";
        cout << "1. Add Medicine\n";
        cout << "2. Show Medicines\n";
        cout << "3. Search Medicine\n";
        cout << "4. Buy Medicine\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            cout << "\nEnter medicine name: ";
            cin >> med[count].name;

            cout << "Enter price: ";
            cin >> med[count].price;

            cout << "Enter quantity: ";
            cin >> med[count].quantity;

            count++;

            cout << "Medicine added successfully.\n";
            break;

        case 2:
            cout << "\n===== Medicines List =====\n";

            for(int i = 0; i < count; i++) {
                cout << "\nMedicine " << i + 1 << endl;
                cout << "Name: " << med[i].name << endl;
                cout << "Price: $" << med[i].price << endl;
                cout << "Quantity: " << med[i].quantity << endl;
            }

            break;

        case 3: {
            string searchName;
            bool found = false;

            cout << "\nEnter medicine name to search: ";
            cin >> searchName;

            for(int i = 0; i < count; i++) {

                if(med[i].name == searchName) {

                    cout << "\nMedicine Found\n";
                    cout << "Name: " << med[i].name << endl;
                    cout << "Price: $" << med[i].price << endl;
                    cout << "Quantity: " << med[i].quantity << endl;

                    found = true;
                }
            }

            if(!found) {
                cout << "Medicine not found.\n";
            }

            break;
        }

        case 4: {
            string buyName;
            int buyQty;
            bool found = false;

            cout << "\nEnter medicine name: ";
            cin >> buyName;

            cout << "Enter quantity to buy: ";
            cin >> buyQty;

            for(int i = 0; i < count; i++) {

                if(med[i].name == buyName) {

                    found = true;

                    if(med[i].quantity >= buyQty) {

                        med[i].quantity -= buyQty;

                        float total = buyQty * med[i].price;

                        cout << "Purchase successful.\n";
                        cout << "Total price: $" << total << endl;

                    } else {
                        cout << "Not enough quantity available.\n";
                    }
                }
            }

            if(!found) {
                cout << "Medicine not found.\n";
            }

            break;
        }

        case 5:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while(choice != 5);

    return 0;
}
