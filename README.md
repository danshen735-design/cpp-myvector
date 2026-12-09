# MyVector (C++20)

一个基于现代 C++20 与 CMake 构建的动态浮点向量库练习项目，用于实践 RAII、智能指针、移动语义、函数指针以及多文件静态库工程化结构。

## 目录结构

```text
.
├── CMakeLists.txt
├── include/
│   └── myvector.h      # myvector 类声明
├── src/
│   └── myvector.cpp    # myvector 成员实现（编译为静态库）
├── test/
│   └── test.cpp        # 单元测试入口
└── main.cpp            # 主程序演示入口
```

## 核心功能

- 基于 `std::unique_ptr<float[]>` 的 RAII 内存管理与自动 2 倍扩容
- 禁用拷贝，支持 `noexcept` 移动构造与移动赋值
- 常用统计与操作：`push_back_vector`、`sum_vector`、`max_vector`、`min_vector`、`find_element_vector`、`at` / `set`
- 支持通过函数指针回调 `apply` 批量变换元素

## 构建与运行

在项目根目录下执行：

```bash
# 1. 生成构建文件
cmake -S . -B build

# 2. 编译静态库与可执行程序
cmake --build build

# 3. 运行主程序与测试程序
./build/app
./build/run_test
```

sdad