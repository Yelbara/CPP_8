#include "Span.hpp"

int main()
{
    try
    {
        Span sp(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << sp.shortestSpan() << std::endl;
        std::cout << sp.longestSpan() << std::endl;

        std::cout << "-----------------------------" << std::endl;
        std::vector<int> v;
        for (int i = 0; i < 10000; ++i)
            v.push_back(i);

        Span big(10000);
        big.addNumbers(v.begin(), v.end());

        std::cout << big.shortestSpan() << std::endl;
        std::cout << big.longestSpan() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}