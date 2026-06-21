#include "Item.h"
#include <iostream>

Item::Item(std::string n, std::string t, int val, int qty) 
    : name(n), type(t), effectValue(val), quantity(qty) {}

void Item::use() {
    if (isAvailable()) {
        quantity--; // 使用後數量減 1
        std::cout << "使用了 [" << name << "]\n";
    }
}

void Item::showInfo() const {
    std::cout << "【道具】" << name << " (" << type << ") | 效果值: " << effectValue << " | 剩餘: " << quantity << "\n";
}

bool Item::isAvailable() const {
    return quantity > 0;
}

std::string Item::getName() const { return name; }
std::string Item::getType() const { return type; }
int Item::getEffectValue() const { return effectValue; }
int Item::getQuantity() const { return quantity; }