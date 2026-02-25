#ifndef SPAN_HPP
#define SPAN_HPP
#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>

class Span
{
private:
    unsigned int N;
    std::vector<int> numbers;
    // Span stores numbers internally in a vector (design choice).
    // Storage is fixed and controlled by Span.

public:
    Span(unsigned int N);
    Span();
    Span(const Span& other); 
    Span& operator=(const Span& other);
    ~Span();

    void addNumber(int num);
    int shortestSpan() const;
    int longestSpan() const;

    // addNumbers accepts a RANGE OF ITERATORS.
    // Input can come from ANY container (vector, list, deque, set, array).
    // This is why the function is templated, not the class.
    template <typename Iterator>
    void addNumbers(Iterator begin, Iterator end)
    {
        while (begin != end)
        {
            if (numbers.size() >= N)
                throw std::out_of_range("Span is full");
            numbers.push_back(*begin);
            ++begin;
        }
    }
};

#endif