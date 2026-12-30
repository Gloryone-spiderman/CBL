#include <iostream>
#include <cstddef>
#include <iomanip>
#include <cstring>
#include <memory>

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

// 1. 接收函数指针数组
// 2. 接收数组长度
// 3. 接收要调用的索引
// 4. 调用对应函数

// 5. 返回计算结果
int dispatch(const Operation *operations, std::size_t count, std::size_t index, int left, int right)
{

    /* code */
    if (index >= count)
    {
        return 0;
    }

    return operations[index](left, right);
};

int main()
{
    /* code */
    Operation operations[] = {&add, &multiply};
    // size_t count = sizeof(operations) / sizeof(Operation);
    std::size_t count =
        sizeof(operations) / sizeof(operations[0]);
    for (size_t i = 0; i < count; i++)
    {
        /* code */
        std::cout << "index: " << i << "calculate: " << operations[i](4, 5) << '\n';
    }
    std::cout << "dispatch1 " << dispatch(operations, 2, 0, 4, 5) << '\n';
    std::cout << "dispatch2 " << dispatch(operations, 2, 1, 4, 5) << '\n';
    return 0;
}
