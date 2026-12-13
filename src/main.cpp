#include <iostream>
#include <vector>

int main() {
    std::cout << "cpp_lab is running\n";
    std::cout << "C++ standard: " << __cplusplus << '\n';

    const std::vector<int> values{1, 2, 3, 4, 5};
    int sum = 0;
    for (int value : values) {
        sum += value;
    }
    std::cout << "sum = " << sum << '\n';
    return 0;
}
