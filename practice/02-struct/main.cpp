#include <iostream>
#include <cstddef>

struct Player
{
    /* data */
    // 1+4+1
    char level;
    double stamina;
    int hp;
};
// 判断:通过sizeof读取每个参数所占用的字节数，首先起始地址是0x83201ffc44，和char的起始地址一样，然后int的起始地址是0x83201ffc48，所以char是4个bytes,然后0x83201ffc4c是float的其实地址，所以int是4个bytes，然后因为sizeof是12个bytes，所以最后float所占也是4个bytes，我总结在struct中所有的类型所占用的byte大小，为所有类型中byte最大的类型保持一致。
int main()
{
    Player p{100, 12.5f, '1'};
    std::cout << sizeof(p) << '\n';
    std::cout << static_cast<const void *>(&p) << '\n';

    std::cout << static_cast<const void *>(&(p.level)) << '\n';
    std::cout << static_cast<const void *>(&(p.stamina)) << '\n';
    std::cout << static_cast<const void *>(&(p.hp)) << '\n';
    std::cout << offsetof(Player, level) << '\n';
    std::cout << offsetof(Player, stamina) << '\n';
    std::cout << offsetof(Player, hp) << '\n';
    return 0;
}

// 结果
// - 每个字段保留自己的类型大小
// - 编译器为了对齐字段，会插入填充字节
// - 结构体总大小可能还会包含末尾填充
// - 结构体的对齐要求通常取决于成员中对齐要求最高的类型
// offsetof 不是普通函数，而是 <cstddef> 提供的宏。
// 某个字段距离结构体起始地址的字节数