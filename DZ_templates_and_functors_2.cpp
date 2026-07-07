#include <iostream>
#include <vector>
#include <stdexcept>

template <typename T>
class table {
private:
    std::vector<std::vector<T>> data;
    size_t rows;
    size_t cols;

public:
    table(size_t r, size_t c) : rows(r), cols(c) {
        if (r == 0 || c == 0) {
            throw std::invalid_argument("Table size must be greater than zero");
        }
        data.resize(rows, std::vector<T>(cols));
    }

    std::vector<T>& operator[](size_t index) {
        return data[index];
    }

    const std::vector<T>& operator[](size_t index) const {
        return data[index];
    }

    size_t Size() const {
        return rows * cols;
    }
};

int main() {
    auto test = table<int>(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0] << std::endl;

    std::cout << "Total elements: " << test.Size() << std::endl;

    return 0;
}
