#include <iostream>
#include <string>

struct Revenue {
    std::string name {};
    int id {};
    int age {};
    double wage {};
};

void printEmployeeData (const Employee& employee) {
    std::cout << "Employee Data" << std::endl;
    std::cout << "Name: " << employee.name << std::endl;
    std::cout << "ID:   " << employee.id << std::endl;
    std::cout << "Age:  " << employee.age << std::endl;
    std::cout << "Wage: " << employee.wage << std::endl;
    std::cout << std::endl;
}

int main () {
    
    Employee employee1 {"Joe", 1, 29, 50000.00};
    Employee employee2 {"Bob", 2, 27, 45000.00};

    printEmployeeData (employee1);
    printEmployeeData (employee2);

    return 0;
}