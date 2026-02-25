#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>

template <typename T>
// MutantStack must be a template because:
// 1) Subject uses MutantStack<int>
// 2) std::stack itself is a template and can work with all type int char ... is templaet :> std::stack<T, std::deque<T>>
// :> std::stack<T, std::deque<T>> // is also work with   std::deque<T> don't need template beacuse me i don't crate stack i create MutantStack also take one parametre int or char or ...
// 3) We must preserve generic behavior
// 4) Without template, <int> is illegal syntax
// 5) Template ensures MutantStack works with any type T
class MutantStack : public std::stack<T>
{
public:
    typedef typename std::stack<T>::container_type::iterator iterator;
    typedef typename std::stack<T>::container_type::const_iterator const_iterator;

    MutantStack() {}
    MutantStack(const MutantStack& copy) : std::stack<T>(copy) {}

    MutantStack& operator=(const MutantStack& copy)
    {
        std::stack<T>::operator=(copy); // call copy assignment of base class stack To copy data(other) to base class part of MutantStack. == inside him(base class in operator ) have this :> this->c = other.c
                                        // me inside MutantStack i don't have any data to copy.
        return *this;
    }

    iterator begin()
    {
        return this->c.begin();
    }

    iterator end()
    {
        return this->c.end();
    }

    const_iterator begin() const
    {
        return this->c.begin();
    }

    const_iterator end() const
    {
        return this->c.end();
    }
};

#endif