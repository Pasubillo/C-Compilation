#include <iostream>
#include <vector>
int main() {
    std::vector<int> values{5, 1, 4, 2, 8};
    for (std::size_t i = 0; i < values.size(); ++i)
        for (std::size_t j = 0; j + 1 < values.size() - i; ++j)
            if (values[j] > values[j + 1]) std::swap(values[j], values[j + 1]);
    for (int value : values) std::cout << value << ' ';
    std::cout << '\n';
}