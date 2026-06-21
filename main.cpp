#include <iostream>
#include "Player.h"
#include "Monster.h"
#include "Skill.h"
#include "Item.h"

int main() {
    std::cout << "⚔️ 歡迎來到 C++ 文字版 CLI RPG 冒險世界 ⚔️\n\n";

    // 1. 初始化玩家與初始物資
    Player player("勇者阿當", 100, 30, 15);
    player.addItem(Item("生命藥水", "HP", 30, 3));    // 3 瓶大水
    player.addSkill(Skill("雷擊術", 35, 12));        // 高傷害雷擊
    player.addSkill(Skill("火球術", 25, 7));         // 低消耗火球

    // 2. 初始化怪物
    Monster boss("巴風特魔王", 120, 18, 500);

    // 3. 戰鬥主迴圈開始
    int round = 1;
    while (player.isAlive() && boss.isAlive()) {
        std::cout << "\n========== ⏳ 回合 " << round << " ==========\n";
        boss.showInfo();
        player.showStatus();

        // 玩家行動階段
        std::cout << "\n請選擇行動 (輸入數字):\n1. 普通攻擊 ⚔️\n2. 使用技能 🔮\n3. 使用道具 🎒\n請輸入選擇: ";
        int choice;
        std::cin >> choice;

        if (choice == 1) {
            player.attack(boss);
        } 
        else if (choice == 2) {
            std::cout << "請輸入想使用的技能編號: ";
            int skillIdx;
            std::cin >> skillIdx;
            player.castSkill(skillIdx, boss);
        } 
        else if (choice == 3) {
            std::cout << "請輸入想使用的道具編號: ";
            int itemIdx;
            std::cin >> itemIdx;
            player.useItem(itemIdx);
        } 
        else {
            std::cout << "❌ 呆站著發愣！浪費了一個回合！\n";
        }

        // 檢查魔王是否存活
        if (!boss.isAlive()) {
            break;
        }

        // 怪物行動階段
        std::cout << "\n💥 敵方回合：";
        boss.attack();
        player.takeDamage(boss.getAttackPower());

        round++;
    }

    // 4. 結算畫面
    std::cout << "\n=================================\n";
    if (player.isAlive()) {
        std::cout << "🎉 恭喜勝利！你成功擊敗了 " << boss.getName() << "！\n";
        std::cout << "💰 獲得戰利品金幣：" << boss.getRewardGold() << " 元！\n";
    } else {
        std::cout << "💀 戰敗... 勇者勝敗乃兵家常事，請重新鍛鍊再來過！\n";
    }
    std::cout << "=================================\n";

    return 0;
}