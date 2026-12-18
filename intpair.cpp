#include <iostream>

class IntPair
{
    private:
        int value1;
        int value2;

    public:
        
        int setVal(int a)
        {
            
        }
    
        void print()
        {
            std::cout << "Pair(" << value1 << ", " << value2 << ")" << std::endl;
        }

        bool isequal(IntPair a)
        {
            return (value1 == a.value1) && (value2 == a.value2);
        }
};

int main()
{
    IntPair p1 { 1, 2 };
    IntPair p2 { 3, 4 };
    
    std::cout << "p1: ";
    p1.print();
    
    std::cout << "p2: ";
    p2.print();

    std::cout << "p1 and p1" << (p1.isequal(p1) ? " are equal\n" : " are not equal\n");
    std::cout << "p1 and p2" << (p1.isequal(p2) ? " are equal\n" : " are not equal\n");

    return 0;
}