// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:warplane;

import std;
using std::print;

export class Warplane {
protected:
    int m_hitPoints;
    std::string m_name;

public:
    Warplane(const std::string& name, int hp)
        : m_name(name), m_hitPoints(hp)
    {
        print("Beginning to create an warplane...");
    }

    virtual ~Warplane() {
        print("The aircraft crashed.\n");
    }

    virtual void fly() const {
        print("The warplane is flying...\n");
    }

    virtual void attack() const = 0;

    std::string getName() const { return m_name; }
    int getHitPoints() const { return m_hitPoints; }
};
