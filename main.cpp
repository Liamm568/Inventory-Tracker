#include <iostream>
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
        std::cout << "2. Add Item" << std::endl;
        std::cout << "3. Remove Item" << std::endl;
        std::cout << "4. Update Item" << std::endl;
        std::cout << "5. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                displayInventory(inventory);
                break;
            case 2:
                // Implementation for adding item
                break;
            case 3:
                // Implementation for removing item
                break;
            case 4:
                // Implementation for updating item
                break;
            case 5:
                std::cout << "Exiting..." << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
        }
    } while (choice != 5);
    return 0;
}