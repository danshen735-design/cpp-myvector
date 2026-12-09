#include "myvector.h"
#include <iostream>
#include <utility>

float times2(float x)
{
    return x * 2.0f;
}

int main()
{
    // 1. 创建向量并测试 push_back 与自动扩容
    myvector v1;
    v1.push_back_vector(10.0f);
    v1.push_back_vector(3.5f);
    v1.push_back_vector(25.0f);
    v1.push_back_vector(1.5f);
    v1.push_back_vector(8.0f);

    std::cout << "=== 初始 v1 ===\n";
    v1.print_vector();

    // 2. 测试统计与查找
    std::cout << "元素数量: " << v1.get_size()
              << ", 容量: " << v1.get_capacity() << '\n';
    std::cout << "总和: " << v1.sum_vector() << '\n';
    std::cout << "最大值: " << v1.max_vector() << '\n';
    std::cout << "最小值: " << v1.min_vector() << '\n';
    std::cout << "25.0 的位置: " << v1.find_element_vector(25.0f) << '\n';

    // 3. 测试读取与修改 (按第 1 个、第 2 个... 传参)
    std::cout << "第 1 个元素: " << v1.at(1) << '\n';
    v1.set(1, 100.0f);
    std::cout << "修改第 1 个元素为 100 后:\n";
    v1.print_vector();

    // 4. 测试函数指针 apply
    v1.apply(times2);
    std::cout << "=== apply(times2) 全部乘 2 后 ===\n";
    v1.print_vector();

    // 5. 测试移动构造与移动赋值
    myvector v2 = std::move(v1);
    std::cout << "=== 移动构造给 v2 后 ===\n";
    std::cout << "v1 size: " << v1.get_size() << '\n';
    v2.print_vector();

    myvector v3;
    v3 = std::move(v2);
    std::cout << "=== 移动赋值给 v3 后 ===\n";
    std::cout << "v2 size: " << v2.get_size() << '\n';
    v3.print_vector();

    return 0;
}