#include <iostream>

auto max(auto x, auto y) {
    return (x < y) ? y : x;
}

int main() {

    std::cout << max(1, 2) << std::endl;
    std::cout << max(1.0, 2.0) << std::endl;
    return 0;
}
