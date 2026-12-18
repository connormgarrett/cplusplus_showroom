#include <iostream>
#include <optional>

std::optional<int> divide(int x, int y) {
    if (y == 0 ) {
        return {};
    }
    return x / y;
}

int user_input() {
    int x;
    std::cout << "Please provide an integer input: ";
    std::cin >> x;
    return x;
}

int main () {

    std::cout << "Please provide the numberator." << std::endl;
    int numerator = user_input();
    std::cout << "Please provide the denominator." << std::endl;
    int denominator = user_input();

    std::optional<int> result { divide(numerator, denominator) };
    if (result) {
        std::cout << "Result: " << *result << std::endl;
    }
    else {
        std::cout << "Result: failed" << std::endl;
    }
}