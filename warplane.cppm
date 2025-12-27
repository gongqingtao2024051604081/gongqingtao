// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:warplane;

import std;
using std::print;

export class Warplane {
public:
    Warplane(const std::string& name, int hp);
    virtual ~Warplane();

    void fly() const;
    virtual void attack() const = 0;

private:
    int m_hitPoints;
    std::string m_name;
};

// 实现
Warplane::Warplane(const std::string& name, int hp)
    : m_name(name), m_hitPoints(hp)
{
    print("Beginning to create a warplane... ");
}

Warplane::~Warplane() {
    print("The warplane crashed.\n");
}

void Warplane::fly() const {
    print("The warplane is flying...\n");
}
