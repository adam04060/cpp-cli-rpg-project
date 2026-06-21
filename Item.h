#ifndef ITEM_H
#define ITEM_H

#include <string>

class Item {
private:
    std::string name;       // 物品名稱
    std::string type;       // 物品類型（例如: "HP" 代表補血）
    int effectValue;        // 效果數值
    int quantity;           // 數量

public:
    Item(std::string n, std::string t, int val, int qty);

    void use();             // 使用物品
    void showInfo() const;  // 顯示物品資訊
    bool isAvailable() const; // 判斷物品是否可使用

    // 必要 Getter / Setter
    std::string getName() const;
    std::string getType() const;
    int getEffectValue() const;
    int getQuantity() const;
};

#endif