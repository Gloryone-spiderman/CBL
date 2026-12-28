#include <iostream>
#include <cstddef>
#include <iomanip>

struct Player
{
    /* data */
    int hp;
    float x;
    char level;
};

// **小端序（Little Endian）**导致的字节排列顺序

int main()
{
    /* code */
    Player p{0x12345678, 12.5f, 'A'};
    Player *playerPtr = &p;
    // 把 Player 对象的起始地址，当作第一个字节的地址
    const unsigned char *ptr = reinterpret_cast<const unsigned char *>(&p);
    std::cout << playerPtr << '\n';
    std::cout << offsetof(Player, hp) << '\n';
    std::cout << offsetof(Player, x) << '\n';
    std::cout << offsetof(Player, level) << '\n';
    std::cout << static_cast<const void *>(playerPtr) << '\n';
    size_t count = sizeof(Player);
    for (size_t i = 0; i < count; ++i)
    {
        /* code */
        std::cout
            << "offset " << std::dec << i
            << " address "
            << static_cast<const void *>(ptr + i)
            << ": 0x"
            << std::hex
            << std::setw(2)
            << std::setfill('0')
            << static_cast<unsigned int>(ptr[i])
            << '\n';
    }

    return 0;
}
