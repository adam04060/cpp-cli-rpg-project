#include "Skill.h"
#include <iostream>

Skill::Skill(std::string n, int dmg, int mp) : name(n), damage(dmg), mpCost(mp) {}

void Skill::use() {
    std::cout << "施展了技能 [" << name << "]！\n";
}

void Skill::showInfo() const {
    std::cout << "【技能】" << name << " | 傷害: " << damage << " | 消耗 MP: " << mpCost << "\n";
}

int Skill::getDamage() const { return damage; }
int Skill::getMpCost() const { return mpCost; }
std::string Skill::getName() const { return name; }