#ifndef MONSTER_H
#define MONSTER_H

#include <string>

class Monster {
private:
    std::string name;       // 怪物名稱
    int hp;                 // 怪物血量
    int attackPower;        // 攻擊力
    int rewardGold;         // 擊敗後獲得金幣

public:
    Monster(std::string n, int health, int atk, int gold);

    void attack();          // 攻擊玩家
    void takeDamage(int dmg); // 受到傷害
    bool isAlive() const;   // 判斷怪物是否存活
    void showInfo() const;  // 顯示怪物資訊

    // 必要 Getter
    std::string getName() const;
    int getAttackPower() const;
    int getRewardGold() const;
};

#endif