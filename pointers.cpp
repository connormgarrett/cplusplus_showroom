#include <iostream>

int main() {
    int x { 5 };
    int* y { &x };
    std::cout << "The value of x is: " << x << std::endl;
    std::cout << "The memory address of x is: " << &x << std::endl;
    std::cout << "The value stored at memory address of x is: " << *&x << std::endl;
    std::cout << "The pointer, y, holds the memory address of x: " << y << std::endl;
    std::cout << "The value of x, access via pointer y, is: " << *y << std::endl;

    *y = 6;
    std::cout << "We are assigning 6 to the dereference of pointer y." << std::endl;
    std::cout << "Using pointer y, we have changed the value of x to: " << x << std::endl;
    std::cout << "We can see that this did not change the memory address: " << y << std::endl;
    
    return 0;
}