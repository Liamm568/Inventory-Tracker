#ifndef INVENTORY_H
#define INVENTORY_H
#include <vector>
#include <string>
#include "item.h"

void displayInventory(const std::vector<Item>& inventory);
void addItem(std::vector<Item>& inventory);
void removeItem(std::vector<Item>& inventory);
void updateItem(std::vector<Item>& inventory, const std::string& itemName, const Item& updatedItem);
void filterCategory(std::vector<Item>& inventory);

#endif