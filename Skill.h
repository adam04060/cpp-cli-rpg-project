#ifndef SKILL_H
#define SKILL_H

#include <string>

class Skill {
private:
    std::string name;     // 技能名稱
    int damage;           // 技能傷害
    int mpCost;           // 魔力消耗

public:
    Skill(std::string n, int dmg, int mp);
    
    void use();           // 使用技能
    void showInfo() const;// 顯示技能資訊
    
    // 必要 Getter
    int getDamage() const;
    int getMpCost() const;
    std::string getName() const;
};

#endif