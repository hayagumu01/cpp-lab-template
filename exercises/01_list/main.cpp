#include <cstddef>
#include <iostream>

template <typename T>
class ArrayList {
public:
    ArrayList() = default;
    ~ArrayList() { delete[] data_; }

    ArrayList(const ArrayList&) = delete;
    ArrayList& operator=(const ArrayList&) = delete;

    void push_back(const T& value) {
        if (size_ == capacity_) {
            grow();
        }
        data_[size_++] = value;
    }

    std::size_t size() const { return size_; }
    const T& operator[](std::size_t index) const { return data_[index]; }

private:
    void grow() {
        const std::size_t next_capacity = capacity_ == 0 ? 4 : capacity_ * 2;
        T* next_data = new T[next_capacity];
        for (std::size_t i = 0; i < size_; ++i) {
            next_data[i] = data_[i];
        }
        delete[] data_;
        data_ = next_data;
        capacity_ = next_capacity;
    }

    T* data_ = nullptr;
    std::size_t size_ = 0;
    std::size_t capacity_ = 0;
};

int main() {
    ArrayList<int> list;
    for (int i = 0; i < 10; ++i) {
        list.push_back(i * i);
    }

    std::cout << "size = " << list.size() << '\n';
    for (std::size_t i = 0; i < list.size(); ++i) {
        std::cout << list[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
