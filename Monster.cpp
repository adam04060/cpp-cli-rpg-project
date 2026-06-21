#include "Monster.h"
#include <iostream>

Monster::Monster(std::string n, int health, int atk, int gold) 
    : name(n), hp(health), attackPower(atk), rewardGold(gold) {}

void Monster::attack() {
    std::cout << name << " 發動猛烈攻擊！\n";
}

void Monster::takeDamage(int dmg) {
    hp -= dmg;
    if (hp < 0) hp = 0;
    std::cout << name << " 受到了 " << dmg << " 點傷害！(剩餘 HP: " << hp << ")\n";
}

bool Monster::isAlive() const {
    return hp > 0;
}

void Monster::showInfo() const {
    std::cout << "👹 " << name << " [HP: " << hp << " | 攻擊力: " << attackPower << "]\n";
}

std::string Monster::getName() const { return name; }
int Monster::getAttackPower() const { return attackPower; }
int Monster::getRewardGold() const { return rewardGold; }