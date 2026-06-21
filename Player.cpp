#include "Player.h"
#include <iostream>

Player::Player(std::string n, int health, int magic, int atk) 
    : name(n), hp(health), mp(magic), attackPower(atk) {}

void Player::attack(Monster& target) {
    std::cout << name << " 舉起武器進行普通攻擊！\n";
    target.takeDamage(attackPower);
}

void Player::castSkill(int index, Monster& target) {
    if (index >= 0 && index < skills.size()) {
        if (mp >= skills[index].getMpCost()) {
            mp -= skills[index].getMpCost();
            skills[index].use();
            target.takeDamage(skills[index].getDamage());
        } else {
            std::cout << "❌ MP 不足，無法施展該技能！\n";
        }
    } else {
        std::cout << "❌ 無效的技能選擇！\n";
    }
}

void Player::takeDamage(int dmg) {
    hp -= dmg;
    if (hp < 0) hp = 0;
    std::cout << name << " 受到了 " << dmg << " 點傷害！(剩餘 HP: " << hp << ")\n";
}

void Player::useItem(int index) {
    if (index >= 0 && index < items.size()) {
        if (items[index].isAvailable()) {
            items[index].use();
            if (items[index].getType() == "HP") {
                hp += items[index].getEffectValue();
                std::cout << "❤️ 回復了 " << items[index].getEffectValue() << " 點 HP！\n";
            }
        } else {
            std::cout << "❌ 該物品已經沒有剩餘數量！\n";
        }
    } else {
        std::cout << "❌ 無效的物品選擇！\n";
    }
}

bool Player::isAlive() const {
    return hp > 0;
}

void Player::showStatus() const {
    std::cout << "\n===============================\n";
    std::cout << "🧙‍♂️ 玩家: " << name << " | HP: " << hp << " | MP: " << mp << "\n";
    std::cout << "--- 🎒 背包內容 ---\n";
    for(size_t i = 0; i < items.size(); ++i) {
        std::cout << i << ". ";
        items[i].showInfo();
    }
    std::cout << "--- 📜 技能列表 ---\n";
    for(size_t i = 0; i < skills.size(); ++i) {
        std::cout << i << ". ";
        skills[i].showInfo();
    }
    std::cout << "===============================\n";
}

void Player::addItem(const Item& item) { items.push_back(item); }
void Player::addSkill(const Skill& skill) { skills.push_back(skill); }
std::string Player::getName() const { return name; }
int Player::getHp() const { return hp; }