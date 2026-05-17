#include <iostream>
#include "Cart.h"
#include "Item.h"

using namespace std;

int main() {
    Cart<Item*> cart; // Cart inherits from LinkList
    int choice, id, quantity;
    string name, description;
    double price;

    do {
        cout << "\n=== Grocery Cart Menu ===\n";
        cout << "1. Add items to the cart\n";
        cout << "2. Remove items from the cart\n";
        cout << "3. Display items in the cart\n";
        cout << "0. Generate bill and exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nEnter item ID: ";
                cin >> id;
                cout << "Enter quantity: ";
                cin >> quantity;

                // Check if the item is valid and add it to the cart
                if (cart.addToCart(id, quantity)) {
                    cout << "Enter item name: ";
                    cin >> name;
                    cout << "Enter description: ";
                    cin >> description;
                    cout << "Enter price: ";
                    cin >> price;

                    // Create an Item object and add to the cart
                    cart.addToTail(new Item(id, name, description, price, quantity));
                    cout << "\nItem added successfully\n";
                } else {
                    cout << "Error: Item not found or invalid ID.\n";
                }
                break;

            case 2:
                cout << "\nEnter the ID of the item to remove: ";
                cin >> id;

                if (cart.deleteFromCart(id)) {
                    cout << "Item removed successfully!\n";
                } else {
                    cout << "Error: Item not found in the cart.\n";
                }
                break;

            case 3:
                cout << "\n=== Items in Cart ===\n";
                cart.travers(); // Display items in the cart
                break;

            case 0:
                cout << "\n=== Final Bill ===\n";
                cart.generateBill();
                cout << "Thank you for shopping!\n";
                return 0;

            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while (true);

    return 0;
}

