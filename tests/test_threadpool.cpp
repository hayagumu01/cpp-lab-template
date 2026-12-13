#include <cassert>
#include <future>
#include <iostream>
#include <vector>

#include "threadpool.hpp"

int main() {
    ThreadPool pool(4);

    std::vector<std::future<long long>> futures;
    futures.reserve(100);
    for (long long i = 1; i <= 100; ++i) {
        futures.push_back(pool.submit([i]() { return i; }));
    }

    long long sum = 0;
    for (std::future<long long>& future : futures) {
        sum += future.get();
    }

    assert(sum == 5050);
    std::cout << "threadpool_test passed, sum = " << sum << '\n';
    return 0;
}
