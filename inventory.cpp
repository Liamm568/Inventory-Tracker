#include <iostream>
#include <algorithm>
#include <limits>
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

void addItem(vector<Item>& inventory) {
    Item newItem;
    std::cout << "Enter item name: ";
    std::getline(std::cin >> std::ws, newItem.name);
    std::cout << "Enter item category: ";
    std::getline(std::cin >> std::ws, newItem.category);
    std::cout << "Enter item price: ";
    std::cin >> newItem.price;
    std::cout << "Enter item quantity: ";
    std::cin >> newItem.quantity;

    if (std::cin.fail()) {
        std::cout << "Invalid price or quantity." << std::endl;
        if (!std::cin.eof()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        return;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    inventory.push_back(newItem);
}

void removeItem(vector<Item>& inventory) {
    std::string itemName;
    std::cout << "Enter the name of the item to remove: ";
    std::getline(std::cin >> std::ws, itemName);

    auto it = std::remove_if(inventory.begin(), inventory.end(),
                             [&itemName](const Item& item) { return item.name == itemName; });

    if (it != inventory.end()) {
        inventory.erase(it, inventory.end());
        std::cout << "Item removed successfully." << std::endl;
    } else {
        std::cout << "Item not found." << std::endl;
    }
}

void updateItem(vector<Item>& inventory, const std::string& itemName, const Item& updatedItem) {
    for (Item& item : inventory) {
        if (item.name == itemName) {
            item = updatedItem;
            std::cout << "Item updated successfully." << std::endl;
            return;
        }
    }
    std::cout << "Item not found." << std::endl;
}