export module airwars:scene;
// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
import :warplane;
import std;
using std::print;
using std::vector;

export class Scene {
private:
    vector<Warplane*> m_warplanes;

public:
    void addWarplane(Warplane* wp) {
        if (wp) {
            m_warplanes.push_back(wp);
        }
    }

    void startBattle() const {
        for (const auto& wp : m_warplanes) {
            if (wp) {
                wp->fly();
                wp->attack();
            }
        }
    }

    ~Scene() {
        for (auto* wp : m_warplanes) {
            delete wp;
        }
    }
};
