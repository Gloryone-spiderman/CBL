#include <iostream>
#include <cstddef>

struct Player
{
    /* data */
    int hp;
    float x;
    char level;
};

int main()
{
    /* code */
    Player p{100, 12.5f, '1'};
    Player *playerPtr = &p;
    int *hpPtr = &p.hp;
    float *xPtr = &p.x;
    char *levelPtr = &p.level;
    std::cout << p.hp << '\n';
    std::cout << playerPtr->hp << '\n';
    std::cout << (*playerPtr).hp << '\n';
    std::cout << *hpPtr << '\n';
    playerPtr->hp = 200;
    std::cout << p.hp << '\n';
    std::cout << playerPtr->hp << '\n';
    *hpPtr = 300;

    std::cout << p.hp << '\n';
    std::cout << playerPtr->hp << '\n';
    std::cout << (*playerPtr).hp << '\n';
    std::cout << static_cast<const void*>(hpPtr) << '\n';
    std::cout << static_cast<const void*>(xPtr) << '\n';
    std::cout << static_cast<const void*>(levelPtr) << '\n';
    return 0;
}
