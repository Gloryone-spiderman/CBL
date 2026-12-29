#include <iostream>
#include <iomanip>
#include <cstddef>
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
    Player players[] = {
        {0x12345678, 12.5f, 'A'},
        {0x23456789, 13.5f, 'B'},
        {0x3456789e, 14.5f, 'C'}};
    const std::size_t count = sizeof(players) / sizeof(players[0]);
    unsigned char *base = reinterpret_cast<unsigned char *>(&players);
    // 每个元素的地址
    std::cout << "Player size: " << sizeof(Player) << '\n';
    std::cout << "Array count: " << count << '\n';
    for (size_t i = 0; i < count; ++i)
    {
        /* code */
        unsigned char *current = base + i * sizeof(Player);
        std::cout << "index " << i << " calculated address "
                  << static_cast<const void *>(current) << " actual address " << static_cast<const void *>(&players[i]) << '\n';
    }
    unsigned char *thirdAddress = base + 2 * sizeof(Player);
    std::cout << "==================================" << '\n';
    std::cout << "third calculated address: " << static_cast<const void *>(thirdAddress) << '\n';
    std::cout << "third actual address: " << static_cast<const void *>(&players[2]) << '\n';
    int hpValue{};
    std::memcpy(
        &hpValue,
        thirdAddress + offsetof(Player, hp),
        sizeof(hpValue));
    std::cout << "third source hp: "
              << hpValue << "third hex hp: "
              << std::hex << hpValue << '\n';
    std::cout << "==================================" << '\n';

    return 0;
}
