#include <iostream>
#include <vector>

template <typename T>
void vector_pass(const std::vector<T>& array)
{
    for(int i = 0; i < size(array); i++)
    {
        std::cout << array[i] << std::endl;
    }
}

int main()
{
    std::vector prime_numbers{ 2, 3, 5, 7, 11, 13, 17, 19, 23};
    vector_pass(prime_numbers);

    std::vector dub_numbers{ 1.4, 2.3, 6.7, 8.9};
    vector_pass(dub_numbers);

    return 0;
}