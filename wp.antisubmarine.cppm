export module airwars:warplane.antisubmarine; //warplane分区的子模块antisubmarine的声明

import std;
using std::print;

export class AntiSubmarine
{
public:
    AntiSubmarine(int hp, int depthCharges);
    ~AntiSubmarine();

    void fly();
    void attack();
private:
    int m_hitPoints;
    int m_depthCharges;
};


AntiSubmarine::AntiSubmarine(int hp, int depthCharges)
    :m_hitPoints{hp}, m_depthCharges{depthCharges}
{
    print("An antiSubmarine has been created. ");
}

void AntiSubmarine::fly()
{
    print("The warplane is flying...\n");
}

void AntiSubmarine::attack()
{
    print("An antiSubmarine is dropping depthCharges...\n");
}

AntiSubmarine::~AntiSubmarine()
{
    print("An antiSubmarine is crashing... ");
}
