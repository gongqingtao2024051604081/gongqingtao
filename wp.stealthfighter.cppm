export module airwars:warplane.stealthfighter; //warplane分区的子模块stealthfighter的声明

import std;
using std::print;

export class StealthFighter
{
public:
    StealthFighter(int hp, int missiles);
    ~StealthFighter();

    void fly();
    void attack();
    void hide();
private:
    int m_hitPoints;
    int m_missiles;
};

StealthFighter::StealthFighter(int hp, int missiles)
    :m_hitPoints{hp}, m_missiles{missiles}
{
    print("A stealth fighter has been created. ");
}

void StealthFighter::fly()
{
    print("The warplane is flying...\n");
}

void StealthFighter::attack()
{
    print("A stealth fighter is shooting and launching missiles...\n");
}

StealthFighter::~StealthFighter()
{
    print("A stealth fighter is crashing... ");
}
