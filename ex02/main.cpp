#include "Array.hpp"
#include <string>

int main()
{
    try
    {
        // 1. Default constructor
        Array<int> empty;
        std::cout << "Empty array size: " << empty.size() << std::endl;

        // 2. Constructor with size
        Array<int> numbers(5);
        std::cout << "Numbers array size: " << numbers.size() << std::endl;
        for (unsigned int i = 0; i < numbers.size(); i++)
            numbers[i] = i * 10;

        std::cout << "Numbers array content:" << std::endl;
        for (unsigned int i = 0; i < numbers.size(); i++)
            std::cout << numbers[i] << " ";
        std::cout << std::endl;

        // 3. Out-of-bounds access
        try
        {
            std::cout << "Accessing invalid index:" << std::endl;
            std::cout << numbers[10] << std::endl; // should throw
        }
        catch (const std::exception &e)
        {
            std::cout << "Caught exception: " << e.what() << std::endl;
        }

        // 4. Copy constructor
        Array<int> copy(numbers);
        copy[0] = 999;
        std::cout << "Original after modifying copy:" << std::endl;
        for (unsigned int i = 0; i < numbers.size(); i++)
            std::cout << copy[i] << " ";
        std::cout << std::endl;

        // 5. Assignment operator
        Array<int> assign;
        assign = numbers;
        assign[1] = 888;
        std::cout << "Original after modifying assigned array:" << std::endl;
        for (unsigned int i = 0; i < numbers.size(); i++)
            std::cout << assign[i] << " ";
        std::cout << std::endl;

        // 6. Using with strings
        Array<std::string> words(3);
        words[0] = "Hello";
        words[1] = "42";
        words[2] = "Abu Dhabi";

        std::cout << "Words array:" << std::endl;
        for (unsigned int i = 0; i < words.size(); i++)
            std::cout << words[i] << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Unexpected exception: " << e.what() << std::endl;
    }

    return 0;
}
