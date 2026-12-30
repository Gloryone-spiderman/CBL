#include <iostream>
#include <cstddef>
#include <iomanip>
#include <cstring>
#include <memory>


// 定义一个类型
using Operation = int (*)(int, int);

int add(int left, int right)
{
    return left + right;
}

int multiply(int left, int right)
{
    return left * right;
};

int apply(Operation operation, int left, int right)
{
    /* code */
    return operation(left, right);
}

int main()
{
    /* code */
    // - 函数指针类型定义
    // - 函数地址保存
    // - 通过函数指针调用
    // - 函数指针作为函数参数
    // - 同一个函数调用器执行不同函数


    Operation operation = &add;
    std::cout << "result1 " << operation(2, 3) << '\n';
    std::cout << "result6 " << apply(operation, 2, 3) << '\n';
    operation = &multiply;
    std::cout << "result2 " << operation(2, 3) << '\n';
    std::cout << "result3 " << apply(&add, 2, 3) << '\n';
    std::cout << "result4 " << apply(&multiply, 2, 3) << '\n';
    std::cout << "result5 " << apply(operation, 2, 3) << '\n';
    return 0;
}
