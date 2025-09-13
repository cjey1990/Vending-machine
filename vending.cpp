#include <iostream>
#include <map>
#include <iomanip>
using namespace std;

// Define a structure to store item details
struct Item {
    string name;
    double price;
    int stock;
};

// Function to display the vending machine menu
void displayMenu(const map<string, Item>& items) {
    cout << "=== VENDING MACHINE MENU ===" << endl;
    cout << left << setw(6) << "Code" << setw(20) << "Item" << setw(8) << "Price" << "Stock" << endl;
    for (const auto& p : items) {
        cout << left << setw(6) << p.first << setw(20) << p.second.name
             << "£" << setw(7) << fixed << setprecision(2) << p.second.price
             << p.second.stock << endl;
    }
}

 // Initialize vending machine items
int main() {
    map<string, Item> items = {
        {"D1", {"Coffee", 1.50, 5}},
        {"D2", {"Tea", 1.20, 4}},
        {"S1", {"Chips", 1.30, 3}},
        {"S2", {"Biscuits", 1.00, 2}},
        {"S3", {"Chocolate", 1.50, 1}}
    };

     // Ask user to insert money
    double money;
    cout << "Insert money: £";
    cin >> money;
    // Check for valid money input
    if (money <= 0) {
        cout << "Invalid amount." << endl;
        return 0;
    }

    string code;
    // Display available items
    displayMenu(items);
    // Ask user to enter the item code
    cout << "Enter item code: ";
    cin >> code;
    // Validate item code
    if (items.find(code) == items.end()) {
        cout << "Invalid code." << endl;
    // Check if item is in stock
    } else if (items[code].stock <= 0) {
        cout << "Item out of stock." << endl;
    // Check if user has enough money    
    } else if (money < items[code].price) {
        cout << "Insufficient funds." << endl;
    // Process purchase    
    } else {
        items[code].stock--; // Decrease item stock
        money -= items[code].price; // Deduct item price from user's money
        cout << "Dispensing: " << items[code].name << endl;
        cout << "Change returned: £" << fixed << setprecision(2) << money << endl;
    }

    // Thank the user
    cout << "Thank you for using the vending machine!" << endl;
    return 0;
}
