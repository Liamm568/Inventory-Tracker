#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include "inventory.h"
using namespace std;

int main() {

    vector<Item> inventory = {
    {"Mechanical Keyboard", "Accessories", 59.99, 12},
    {"Wireless Mouse", "Accessories", 24.99, 20},
    {"USB-C Cable", "Cables", 9.99, 35},
    {"HDMI Cable", "Cables", 12.99, 18},
    {"24-inch Monitor", "Displays", 129.99, 8},
    {"27-inch Monitor", "Displays", 189.99, 5},
    {"USB Flash Drive", "Storage", 14.99, 25},
    {"External SSD", "Storage", 89.99, 10},
    {"Laptop Stand", "Accessories", 34.99, 9},
    {"Webcam", "Peripherals", 49.99, 7},
    {"Headphones", "Audio", 39.99, 14},
    {"Speakers", "Audio", 54.99, 6}
    };

    int choice;
    do {
        std::cout << "=====INVENTORY MANAGEMENT SYSTEM=====" << std::endl;
        std::cout << "1. Display Inventory" << std::endl;
        std::cout << "2. Filter Inventory By Category" << std::endl;
        std::cout << "3. Add Item" << std::endl;
        std::cout << "4. Remove Item" << std::endl;
        std::cout << "5. Update Item" << std::endl;
        std::cout << "6. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        if (!(std::cin >> choice)) {
            if (std::cin.eof()) {
                break;
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid choice. Please enter a number (1-5)." << std::endl;
            choice = 0;
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                displayInventory(inventory);
                break;
            case 2:
                filterCategory(inventory);
                break;
            case 3:
                addItem(inventory);
                break;
            case 4:
                removeItem(inventory);
                break;
            case 5:
                {
                    std::string itemName;
                    Item updatedItem;

                    std::cout << "Enter the name of the item to update: ";
                    std::getline(std::cin >> std::ws, itemName);
                    std::cout << "Enter the new item name: ";
                    std::getline(std::cin, updatedItem.name);
                    std::cout << "Enter the new category: ";
                    std::getline(std::cin, updatedItem.category);
                    std::cout << "Enter the new price: ";
                    std::cin >> updatedItem.price;
                    std::cout << "Enter the new quantity: ";
                    std::cin >> updatedItem.quantity;

                    if (std::cin.fail()) {
                        if (std::cin.eof()) {
                            choice = 5;
                            break;
                        }
                        std::cout << "Invalid price or quantity." << std::endl;
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        break;
                    }
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                    updateItem(inventory, itemName, updatedItem);
                }
                break;
            case 6:
                std::cout << "Exiting..." << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    } while (choice != 5);
    return 0;
}