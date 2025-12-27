// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:warplane.fighter;

import :warplane;
import std;
using std::print;

export class Fighter : public Warplane {
public:
    Fighter(int hp, int missiles);
    ~Fighter() override;

    void attack() const override;

private:
    int m_missiles;
};

// 实现
Fighter::Fighter(int hp, int missiles)
    : Warplane("fighter", hp), m_missiles(missiles)
{
    print("A fighter has been created.\n");
}

Fighter::~Fighter() {
    print("A fighter is crashing...\n");
}

void Fighter::attack() const {
    print("A fighter shoots and launches missiles...\n");
}
