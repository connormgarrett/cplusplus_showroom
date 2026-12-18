#include <iostream>
#include <vector>

void display_stack(const std::vector<int>& stack)
{
    if(stack.empty())
    {
        std::cout << "Empty" << std::endl;
    }
    else
    {
        for (auto element : stack)
        {
            std::cout << element << ' ';
        }
    std::cout << "\tCapacity: " << stack.capacity() << "  Length " << stack.size() << std::endl;
    }

}

int main()
{
    std::vector<int> stack{};
    display_stack(stack);

    stack.push_back(1);
    display_stack(stack);

    stack.push_back(2);
    display_stack(stack);

    stack.push_back(3);
    display_stack(stack);

    std::cout << "Top: " << stack.back() << std::endl;

    stack.pop_back();
    display_stack(stack);

    stack.pop_back();
    display_stack(stack);

    stack.pop_back();
    display_stack(stack);

    return 0;
}