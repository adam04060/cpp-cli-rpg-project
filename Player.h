#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>
#include "Item.h"
#include "Skill.h"
#include "Monster.h"

class Player {
private:
    std::string name;               // 角色名稱
    int hp;                         // 角色血量
    int mp;                         // 擴充：角色魔力（搭配技能消耗）
    int attackPower;                // 攻擊力
    std::vector<Item> items;        // 擁有的物品
    std::vector<Skill> skills;      // 擴充：擁有的技能

public:
    Player(std::string n, int health, int magic, int atk);

    void attack(Monster& target);       // 攻擊怪物
    void castSkill(int index, Monster& target); // 擴充：對怪物使用技能
    void takeDamage(int dmg);           // 受到傷害
    void useItem(int index);            // 使用物品
    bool isAlive() const;               // 判斷角色是否存活
    void showStatus() const;            // 擴充：顯示綜合狀態

    // 輔助函式：給予初始道具與技能
    void addItem(const Item& item);
    void addSkill(const Skill& skill);

    // 必要 Getter / Setter
    std::string getName() const;
    int getHp() const;
};

#endif