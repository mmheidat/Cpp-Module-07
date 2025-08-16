#include "iter.hpp"

int main()
{
    int a[] = {1, 2, 3};

    std::cout << "Before iter:" << std::endl;
    iter(a, 3, print<int>); // Prints values

    iter(a, 3, increment<int>); // Modifies values

    std::cout << "After increment:" << std::endl;
    iter(a, 3, print<int>);


	//string arrays too
    std::string words[] = {"Hello", "World"};
    std::cout << "Strings:" << std::endl;
    iter(words, 2, print<std::string>);

    return 0;
}