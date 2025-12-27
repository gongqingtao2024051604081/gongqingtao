import std;
import airwars;

using std::print;

int main()
{
    Scene scene;
    auto b = new Bomber(100, 20);
    print("\n");
    b->fly();
    print("\n");
    scene.addBomber(b);

    auto f = new Fighter(100, 10);
    print("\n");
    f->fly();
    print("\n");
    scene.addFighter(f);


    auto sf = new StealthFighter(100, 10);
    print("\n");
    sf->fly();
    print("\n");
    scene.addStealthFighter(sf);

    auto a = new AntiSubmarine(100, 30);
    print("\n");
    a->fly();
    print("\n");
    scene.addAntiSubmarine(a);

    print("###scene.startBattle()\n");
    scene.startBattle();
    print("\n");

    delete b; print("\n");
    delete f; print("\n");
    delete sf; print("\n");
    delete a; print("\n");

    return 0;
}

