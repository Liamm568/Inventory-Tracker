#include <iostream>
#include "inventory.h"
using namespace std;

void displayInventory(const vector<Item>& inventory) {
    for (const Item& item : inventory) {
        std::cout << "Name: " << item.name << endl;
        std::cout << "Category: " << item.category << endl;
        std::cout << "Price: $" << item.price << endl;
        std::cout << "Quantity: " << item.quantity << endl;
        std::cout << "------------------------" << endl;
    }
}