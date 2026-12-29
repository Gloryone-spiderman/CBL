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
    const unsigned char *base = reinterpret_cast<const unsigned char *>(&p);
    std::cout << static_cast<const void *>(&p) << '\n';
    std::cout << "==================================" << '\n';
    std::cout << offsetof(Player, hp) << '\n';
    std::cout << offsetof(Player, x) << '\n';
    std::cout << offsetof(Player, level) << '\n';
    std::cout << "==================================" << '\n';
    int hpPtr;
    float xPtr;
    char levelPtr;

    std::cout << std::memcpy(&hpPtr, static_cast<const void *>(base + offsetof(Player, hp)), sizeof(hpPtr)) << '\n';
    std::cout << std::memcpy(&xPtr, static_cast<const void *>(base + offsetof(Player, x)), sizeof(xPtr)) << '\n';
    std::cout << std::memcpy(&levelPtr, static_cast<const void *>(base + offsetof(Player, level)), sizeof(levelPtr)) << '\n';
    std::cout << hpPtr << '\n';
    std::cout << xPtr << '\n';
    std::cout << levelPtr << '\n';
    std::cout << std::hex << hpPtr << '\n';
    return 0;
}
