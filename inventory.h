#ifndef INVENTORY_H
#define INVENTORY_H
#include <vector>
#include "item.h"

void displayInventory(const vector<Item>& inventory);
void addItem(vector<Item>& inventory);
void removeItem(vector<Item>& inventory);

#endif