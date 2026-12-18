#include <iostream>
#include <string>

void printValue(std::string& myString) {
    std::cout << myString << std::endl;
}

template <typename T>
void addOne(T& y) {
    ++y;
}

int main() {
    std::string helloString { "Hello, world!" };
    printValue(helloString);
    
    int x { 5 };
    double d { 5.01 };

    std::cout << "Value = " << x << std::endl;

    addOne(x);
    
    std::cout << "Value = " << x << std::endl;

    std::cout << "Value = " << d << std::endl;

    addOne(d);
    
    std::cout << "Value = " << d << std::endl;

    return 0;
}