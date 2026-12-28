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
// 输出时std::cout 会把字符指针当作字符串地址，从而输出字符
int main()
{
    /* code */
    Player p{0x12345678, 12.5f, 'A'};
    Player *playerPtr = &p;
    // 把 Player 对象的起始地址，当作第一个字节的地址
    // 获取对象起始地址：
    const unsigned char *base = reinterpret_cast<const unsigned char *>(&p);
    std::cout << "===============================================" << '\n';
    std::cout << playerPtr << '\n';
    std::cout << offsetof(Player, hp) << '\n';
    std::cout << offsetof(Player, x) << '\n';
    std::cout << offsetof(Player, level) << '\n';
    std::cout << static_cast<const void *>(playerPtr) << '\n';
    std::cout << "===============================================" << '\n';
    std::cout << static_cast<const void *>(&p.hp) << '\n';
    std::cout << static_cast<const void *>(&p.x) << '\n';
    std::cout << static_cast<const void *>(&p.level) << '\n';
    std::cout << "===============================================" << '\n';
    
    std::cout << static_cast<const void *>(base + offsetof(Player, hp)) << '\n';
    std::cout << static_cast<const void *>(base + offsetof(Player, x)) << '\n';
    std::cout << static_cast<const void *>(base + offsetof(Player, level)) << '\n';
    std::cout << "===============================================" << '\n';
    size_t count = sizeof(Player);
    for (size_t i = 0; i < count; ++i)
    {
        /* code */
        std::cout
            << "offset " << std::dec << i
            << " address "
            << static_cast<const void *>(base + i)
            << ": 0x"
            << std::hex
            << std::setw(2)
            << std::setfill('0')
            << static_cast<unsigned int>(base[i])
            << '\n';
    }
    std::cout << "===============================================" << '\n';
    return 0;
}
