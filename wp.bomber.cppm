// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:warplane.bomber;

import :warplane;
import std;
using std::print;

export class Bomber : public Warplane {
public:
    Bomber(int hp, int bombs);
    ~Bomber() override;

    void attack() const override;

private:
    int m_bombs;
};

// 实现
Bomber::Bomber(int hp, int bombs)
    : Warplane("bomber", hp), m_bombs(bombs)
{
    print("A bomber has been created.\n");
}

Bomber::~Bomber() {
    print("A bomber is crashing...\n");
}

void Bomber::attack() const {
    print("A bomber is dropping bombs...\n");
}
