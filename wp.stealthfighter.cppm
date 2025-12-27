// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:warplane.stealthfighter;

import :warplane;
import std;
using std::print;

export class StealthFighter : public Warplane {
public:
    StealthFighter(int hp, int missiles);
    ~StealthFighter() override;

    void attack() const override;

private:
    int m_missiles;
};

// 实现
StealthFighter::StealthFighter(int hp, int missiles)
    : Warplane("stealth fighter", hp), m_missiles(missiles)
{
    print("A stealth fighter has been created.\n");
}

StealthFighter::~StealthFighter() {
    print("A stealth fighter is crashing...\n");
}

void StealthFighter::attack() const {
    print("A stealth fighter is shooting and launching missiles...\n");
}
