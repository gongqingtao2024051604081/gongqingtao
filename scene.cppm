
// Module
// File: main.cpp   Version: 0.1.0   License: AGPLv3
// Created:       2025-12-27 20:47:51
// Description:creater gongqingtao 2024051604081
//
export module airwars:scene;

import :warplane;
import std;
using std::print;
using std::vector;

export class Scene {
public:
    Scene();
    ~Scene();

    void addWarplane(Warplane* wp);
    void startBattle();

private:
    vector<Warplane*> m_warplanes;
};

// 实现
Scene::Scene() {}

Scene::~Scene() {
    for (auto* wp : m_warplanes) {
        delete wp;
    }
    m_warplanes.clear();
}

void Scene::addWarplane(Warplane* wp) {
    if (wp) {
        m_warplanes.push_back(wp);
    }
}

void Scene::startBattle() {
    print("\n###scene.startBattle!\n");
    for (const auto& wp : m_warplanes) {
        if (wp) {
            wp->fly();
            wp->attack();
        }
    }
    print("\n");
}
