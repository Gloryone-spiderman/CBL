// 首先我们要理解地址的含义，并且理解深拷贝，浅拷贝的意思
// * 表示解引用 **表示解引用的地址  & 是取地址
// 有的时候可以*理解为地址，有的时候也可以理解为指针
// int* ptr;    * 表示声明指针 ptr 是指针
// *ptr = 200;  * 表示解引用，访问指针指向的数据
// a * b    * 表示乘法。
// &hp      表示获取 hp 的地址。
// int& ref = hp;   表示&引用声明
// 指针大小取决于程序架构：
// 32 位程序中的指针通常是 4 字节
// 64 位程序中的指针通常是 8 字节
#include <iostream>

int main()
{
    int hp = 100;
    int *ptr = &hp;
    std::cout << hp << '\n';
    std::cout << &hp << '\n';
    std::cout << ptr << '\n';
    std::cout << *ptr << '\n';
    *ptr = 200;
    std::cout << hp << '\n';
    std::cout << sizeof(hp) << '\n';
    std::cout << sizeof(ptr) << '\n';
    return 0;
}
