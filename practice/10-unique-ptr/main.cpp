#include <iostream>
#include <cstddef>
#include <iomanip>
#include <cstring>
#include <memory>

struct Player
{
    int hp;
    float x;
    char level;
};

// 智能指针与自动释放
// std::unique_ptr<Player> player拥有一个堆上的 Player 对象
// unique_ptr 离开作用域时，会自动释放它拥有的对象。
// 裸指针   只保存地址
// unique_ptr  保存地址并拥有对象

// 栈空间
// └── player
//     └── 保存堆对象地址

// 堆空间
// └── Player 对象

// player.reset(new Player{...});能让 get() 返回不同地址
int main()
{
    /* code */
    auto player = std::make_unique<Player>(Player{100, 12.5f, 'A'});
    std::cout << "hp:" << player->hp << '\n';
    player->hp = 200;
    std::cout << "hp:" << player->hp << '\n';
    std::cout << "&player address:" << &player << '\n';
    std::cout << "player.get:" << player.get() << '\n';
    {
        auto anotherplayer = std::make_unique<Player>(Player{300, 20.0f, 'B'});
        std::cout << "&anotherplayer  address:" << &anotherplayer << '\n';
        player->hp = 200;
        std::cout << "hp:" << anotherplayer->hp << '\n';
        std::cout << "anotherplayer.get() address: " << anotherplayer.get() << '\n';
    }
    std::cout << "outside hp: "
              << player->hp
              << '\n';

    player->hp = 500;

    std::cout << "outside hp after: "
              << player->hp
              << '\n';

    std::cout << "outside address: "
              << player.get()
              << '\n';
    // 在作用域外继续使用 player  这个怎么去测试呢？
    // 不要对 player.get() 调用 delete  这个怎么去测试呢？
    return 0;
}
