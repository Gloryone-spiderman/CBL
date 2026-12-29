#include <iostream>
#include <cstddef>
#include <iomanip>
#include <cstring>

struct Player
{
    int hp;
    float x;
    char level;
};

int main()
{
    /* code */
    Player p = {0x12345678, 12.5f, 'A'};
    unsigned char *base = reinterpret_cast<unsigned char *>(&p);
    std::cout << static_cast<const void *>(&p) << '\n';
    std::cout << "==================================" << '\n';
    std::cout << offsetof(Player, hp) << '\n';
    std::cout << offsetof(Player, x) << '\n';
    std::cout << offsetof(Player, level) << '\n';
    std::cout << "==================================" << '\n';
    int hpPtr;
    float xPtr;
    char levelPtr;
    int newHp = 200;
    float newX = 25.5f;
    char newLevel = 'B';
    std::cout << std::memcpy(base + offsetof(Player, hp), &newHp, sizeof(hpPtr)) << '\n';
    std::cout << std::memcpy(base + offsetof(Player, x), &newX, sizeof(xPtr)) << '\n';
    std::cout << std::memcpy(base + offsetof(Player, level), &newLevel, sizeof(levelPtr)) << '\n';
    std::cout << "==================================" << '\n';
    std::cout << p.hp << '\n';
    std::cout << p.x << '\n';
    std::cout << p.level << '\n';
    return 0;
}
