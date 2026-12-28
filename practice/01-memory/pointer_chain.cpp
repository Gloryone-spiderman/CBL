#include <iostream>

int main()
{
    int hp = 100;
    int *ptr = &hp;
    int **pptr = &ptr;

    std::cout << hp << '\n';
    std::cout << ptr << '\n';
    std::cout << *ptr << '\n';
    std::cout << **pptr << '\n';
    **pptr = 300;
    std::cout << hp << '\n';
    return 0;
}