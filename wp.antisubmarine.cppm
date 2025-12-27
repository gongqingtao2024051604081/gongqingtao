// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:warplane.antisubmarine;

import :warplane;
import std;
using std::print;

export class AntiSubmarine : public Warplane {
private:
    int m_depthCharges;

public:
    AntiSubmarine(int hp, int depthCharges);
    ~AntiSubmarine() override;
    void attack() const override;
};

AntiSubmarine::AntiSubmarine(int hp, int depthCharges)
    : Warplane("anti-submarine aircraft", hp), m_depthCharges(depthCharges)
{
    print("An anti-submarine aircraft has been created.\n");
}

AntiSubmarine::~AntiSubmarine()
{
    print("An anti-submarine aircraft is crashing...\n");
}

void AntiSubmarine::attack() const
{
    print("An anti-submarine aircraft is dropping depth charges...\n");
}
