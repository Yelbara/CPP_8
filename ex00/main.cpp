#include "easyfind.hpp"

int main()
{
    std::cout << "Testing with std::vector:" << std::endl;
    std::vector<int> vec;
    for (int i = 0; i < 10; ++i)
        vec.push_back(i);
    vec.insert(vec.begin() + 2, 12);
    vec.insert(vec.end(), 7);

    std::cout << "\nTesting with std::list:" << std::endl;
    std::list<int> lst;
    for (int i = 0; i < 10; ++i)
        lst.push_back(i);
    lst.insert(lst.begin() , 12);
    lst.insert(lst.end(), 7);

    std::cout << "\nTesting with std::deque:" << std::endl;
    std::deque<int> deq;
    for (int i = 0; i < 10; ++i)
        deq.push_back(i);
    deq.push_front(12);
    deq.insert(deq.begin() + 2 , 7);
    
    try
    {
        // std::vector<int>::iterator it = easyfind(vec, 5);
        // std::cout << "Found in vector: " << *it << std::endl;
        // std::list<int>::iterator it_v2 = easyfind(lst, 7);
        // std::cout << "Found in LIST: " << *it_v2 << std::endl;
        std::deque<int>::iterator it_v3 = easyfind(deq, 7);
        std::cout << "Found in DEQUE: " << *it_v3 << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "Value not found" << std::endl;
    }

    return 0;
}