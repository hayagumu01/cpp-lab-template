#include <iostream>
#include <vector>

#include "threadpool.hpp"

int main() {
    ThreadPool pool(4);

    std::vector<std::future<int>> results;
    results.reserve(8);
    for (int i = 0; i < 8; ++i) {
        results.push_back(pool.submit([i]() { return i * i; }));
    }

    for (std::future<int>& result : results) {
        std::cout << result.get() << ' ';
    }
    std::cout << '\n';
    return 0;
}
