export module airwars:warplane.fighter; //warplane分区的子模块fighter的声明

import std;
using std::print;

export class Fighter
{
public:
    Fighter(int hp, int missiles);
    ~Fighter();

    void fly();
    void attack();
private:
    int m_hitPoints;
    int m_missiles;
};

Fighter::Fighter(int hp, int missiles)
    :m_hitPoints{hp}, m_missiles{missiles}
{
    print("A fighter has been created. ");
}

void Fighter::fly()
{
    print("The warplane is flying...\n");
}

void Fighter::attack()
{
    print("A fighter shoots and lanches missiles...\n");
}

Fighter::~Fighter()
{
    print("A fighter is crashing... ");
}
