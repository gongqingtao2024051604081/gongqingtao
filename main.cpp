// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
import airwars;
import std;
using std::print;

int main() {
    Scene scene;

    // 使用统一的addWarplane接口
    scene.addWarplane(new Bomber(150, 10));
    scene.addWarplane(new Fighter(120, 8));
    scene.addWarplane(new StealthFighter(100, 6));
    scene.addWarplane(new AntiSubmarine(200, 4));

    print("\n--- Battle Starts ---\n");
    scene.startBattle();
    print("--- Battle Ends ---\n");

    return 0;
}
