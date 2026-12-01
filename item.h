#ifndef ITEM_H
#define ITEM_H
#include <string>

struct Item {
    std::string name;
    std::string category;
    double price;
    int quantity;
};

#endif