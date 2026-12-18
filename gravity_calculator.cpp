#include <iostream>
#include <cmath>

float earthForce(float mass) {
    float force;
    static const float earth_gravity = 9.8;
    force = earth_gravity * mass;
    return force;
}

int main() {
    float mass;
    std::cout << "Please enter object mass: ";
    std::cin >> mass;
    std::cout << "The force of an object of " << mass << "kg on Earth is: " << earthForce(mass) << " Newtons.\n";
    return 0;
}
