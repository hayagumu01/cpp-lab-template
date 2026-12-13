#include <cstddef>
#include <iostream>
#include <stdexcept>

class IntStack {
public:
    void push(int value) {
        if (size_ == kCapacity) {
            throw std::overflow_error("stack is full");
        }
        data_[size_++] = value;
    }

    int pop() {
        if (size_ == 0) {
            throw std::underflow_error("stack is empty");
        }
        return data_[--size_];
    }

    bool empty() const { return size_ == 0; }
    std::size_t size() const { return size_; }

private:
    static constexpr std::size_t kCapacity = 8;
    int data_[kCapacity]{};
    std::size_t size_ = 0;
};

int main() {
    IntStack stack;
    for (int i = 1; i <= 5; ++i) {
        stack.push(i);
    }

    while (!stack.empty()) {
        std::cout << stack.pop() << ' ';
    }
    std::cout << '\n';
    return 0;
}
