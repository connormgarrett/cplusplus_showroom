#include <iostream>
#include <cassert>

void point_print(int* pointer) {
    
    assert(pointer);
    if (!pointer) {
        std::cerr << "Closing early to avoid a crash!" << std::endl;
        return;
    }
    std::cout << *pointer << std::endl;
}

int main() {

    int x { 5 };
    point_print( &x );

    point_print( nullptr );

    return 0;
}