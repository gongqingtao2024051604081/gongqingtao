export module airwars:warplane.bomber; //warplane分区的子模块bomber的声明

import std;
using std::print;

export class Bomber
{
public:
    Bomber(int hp, int bombs);
    ~Bomber();

    void fly();
    void attack();
private:
    int m_hitPoints;
    int m_bombs;
};


Bomber::Bomber(int hp, int bombs)
    :m_hitPoints{hp}, m_bombs{bombs}
{
    print("A bomber has been created. ");
}

void Bomber::fly()
{
    print("The warplane is flying...\n");
}

void Bomber::attack()
{
    print("A bomber is dropping bombs...\n");
}

Bomber::~Bomber()
{
    print("A bomber is crashing... ");
}
