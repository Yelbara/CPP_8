#ifndef ESYFIND_HPP
#define ESYFIND_HPP

#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <deque>


template <typename T>
typename T::iterator easyfind(T& container, int val)
{
    typename T::iterator it = container.begin();
    while (it != container.end())
    {
        // std::cout << "Checking value: " << *it << std::endl;
        if (*it == val)
            return it;
        ++it;
    }
    throw std::exception();
}

#endif