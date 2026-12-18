#include <iostream>
#include <vector>

template <typename T>
T calculate_average(const std::vector<T>& scores)
{

    T average { 0 };

    std::cout << "The class scores are:" << std::endl;

    for(const int& num : scores)
    {
        std::cout << num << std::endl;
        average += num;
    }

    average /= static_cast<int>( size(scores) );
    
    std::cout << "The average of these scores is: " << average << std::endl;

    return average;
}

int main()
{
    std::vector class1 { 82, 92, 75, 63, 100};
    std::vector class2 { 77, 85, 83, 69, 91};

    calculate_average(class1);
    calculate_average(class2);

}