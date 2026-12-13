# cpp_lab

C++17 学习与项目模板，按「练习 / 项目 / 测试」分层，CMake 管理，WSL2 + g++ 开发。

## 环境要求

- Ubuntu 22.04 / 24.04（WSL2）
- g++ >= 11、cmake >= 3.20、gdb
- 可选：clang-format、clangd

## 构建

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build -j
```

## 运行

```bash
./build/src/cpp_lab
./build/exercises/01_list/list_demo
./build/exercises/02_stack_array/stack_demo
./build/lab/threadpool/threadpool_demo
```

## 测试

```bash
ctest --test-dir build --output-on-failure
```

## 目录说明

```
src/            主程序（放你当前阶段的主线代码）
exercises/      课程练习，一个目录一个可执行文件
lab/            真正的项目：threadpool 是最小示例，之后放 server、storage
tests/          CTest 测试
cmake/          公共编译选项（警告、Sanitizer）
```

## 添加一个练习

```bash
mkdir exercises/03_stack_linked
```

`exercises/03_stack_linked/CMakeLists.txt`：

```cmake
add_executable(stack_linked_demo main.cpp)
cpp_lab_set_warnings(stack_linked_demo)
cpp_lab_enable_sanitizers(stack_linked_demo)
```

在 `exercises/CMakeLists.txt` 加一行 `add_subdirectory(03_stack_linked)`，然后在 CLion 里
Reload CMake Project 即可。

## 在 CLion 里打开

1. File → Open → 选这个目录
2. Settings → Build, Execution, Deployment → Toolchains → 选 WSL（Ubuntu-24.04）
3. CMake → 确认 Toolchain 是 WSL，Build directory 是 `build`
4. 右上角运行配置里切换目标：`cpp_lab` / `list_demo` / `threadpool_demo`

## 约定

- 文件名：小写 + 下划线，不用中文、空格、点号
- 编译警告视为错误来对待，不要放着不管
- Debug 默认开 ASan/UBSan，提交前跑一遍测试
