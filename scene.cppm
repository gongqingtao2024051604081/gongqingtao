export module airwars:scene;

import :warplane;
import std;
using std::vector;


export class Scene
{
public:
    void startBattle();
    void addBomber(Bomber *b);
    void addFighter(Fighter *f);
    void addStealthFighter(StealthFighter *sf);
    void addAntiSubmarine(AntiSubmarine *a);
private:
    std::vector<Bomber *> _bombers;
    std::vector<Fighter *> _fighters;
    std::vector<StealthFighter *> _stealthFighters;
    std::vector<AntiSubmarine *> _antiSubmarines;
};

void Scene::startBattle()
{
    for(const auto &b:_bombers)
        if(b)
            b->attack();
        else
            std::cerr << "b is nullptr.";

    for(const auto &f:_fighters)
        if(f)
            f->attack();
        else
            std::cerr << "f is nullptr.";

    for(const auto &sf:_stealthFighters)
        if(sf)
            sf->attack();
        else
            std::cerr << "sf is nullptr.";

    for(const auto &a:_antiSubmarines)
        if(a)
            a->attack();
        else
            std::cerr << "a is nullptr.";
}

void Scene::addBomber(Bomber *b)
{
    if(b)
        _bombers.push_back(b);
}

void Scene::addFighter(Fighter *f)
{
    if(f)
        _fighters.push_back(f);
}


void Scene::addStealthFighter(StealthFighter *sf)
{
    if(sf)
        _stealthFighters.push_back(sf);
}


void Scene::addAntiSubmarine(AntiSubmarine *a)
{
    if(a)
        _antiSubmarines.push_back(a);
}




