//
// Created by PC on 2026/12/16.
//
#include <cassert>
#include <cstring>
#include <iostream>
#include <utility>
#include "mystring.h"

int main() {
    String a("hello");
    String b(a);
    assert(std::strcmp(b.get_c_str(), "hello") == 0);
    assert(a.get_c_str() != b.get_c_str());      // 深拷贝：地址不同

    String c;
    assert(std::strcmp(c.get_c_str(), "") == 0); // 默认构造是空串

    c = a;
    assert(std::strcmp(c.get_c_str(), "hello") == 0);
    assert(c.get_c_str() != a.get_c_str());      // 赋值也是深拷贝

    a = a;                                        // 自赋值
    assert(std::strcmp(a.get_c_str(), "hello") == 0);

    String d(std::move(a));                        // 移动构造
    assert(std::strcmp(d.get_c_str(), "hello") == 0);
    assert(std::strcmp(a.get_c_str(), "") == 0);   // a 已被掏空

    String e;
    e = std::move(d);                              // 移动赋值
    assert(std::strcmp(e.get_c_str(), "hello") == 0);
    assert(std::strcmp(d.get_c_str(), "") == 0);
    std::cout << "string_test passed\n";
    return 0;
}