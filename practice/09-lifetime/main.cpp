#include <iostream>
#include <cstddef>
#include <iomanip>
#include <cstring>

// 栈对象
// 由作用域管理，离开作用域后自动销毁

// 堆对象
// 通过 new 创建，需要 delete 释放

// 指针变量
// 只保存地址，不负责对象生命周期
struct Player
{
    int hp;
    float x;
    char level;
};

int main()
{
    /* code */
    // stackPlayer
    // 栈上的对象，离开 main 后自动销毁

    // heapPlayer
    // 保存堆对象地址的指针

    // new Player
    // 在堆上创建 Player

    // delete heapPlayer
    // 释放堆对象

    // heapPlayer = nullptr
    // 避免继续保留已经释放对象的地址
    // Player stackPlayer{100, 12.5f, 'A'};
    // 它位于 main 函数内部，没有使用 new，它具有自动存储期。实际 Windows 程序通常把这类局部对象放在栈上。
    // Player* heapPlayer = new Player{200, 25.5f, 'B'};
    // 在动态存储区创建一个 Player 对象，并返回它的地址。
    // Player* heapPlayer
    // heapPlayer 这个指针变量本身通常在栈上
    // heapPlayer 指向的 Player 对象在堆上
    // delete heapPlayer;
    // 释放它占用的动态内存。
    // 栈对象则由作用域自动管理
    // Player stackPlayer{...}	自动存储期
    // new Player{...}	动态存储期
    Player stackPlayer{100, 12.5f, 'A'};
    Player *heapPlayer = new Player{200, 25.5f, 'B'};

    std::cout << "stack address: "
              << static_cast<const void *>(&stackPlayer)
              << '\n';

    std::cout << "heap address: "
              << static_cast<const void *>(heapPlayer)
              << '\n';

    std::cout << "stack hp: "
              << stackPlayer.hp << '\n';

    std::cout << "heap hp: "
              << heapPlayer->hp << '\n';
    stackPlayer.hp = 150;
    heapPlayer->hp = 300;
    std::cout << "stack hp after: "
              << stackPlayer.hp << '\n';

    std::cout << "heap hp after: "
              << heapPlayer->hp << '\n';
    delete heapPlayer;
    heapPlayer = nullptr;
    return 0;
}
