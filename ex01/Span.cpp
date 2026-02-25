#include "Span.hpp" 

Span::Span(unsigned int N) : N(N) {
}

Span::Span() : N(0) {
}

Span::Span(const Span& other) : N(other.N), numbers(other.numbers) {
}

Span& Span::operator=(const Span& other)
{
    N = other.N;
    numbers = other.numbers;
    return *this;
}

Span::~Span() {
}

void Span::addNumber(int num)
{
    if (numbers.size() >= N)
        throw std::out_of_range("Span is full");
    numbers.push_back(num);
}

int Span::shortestSpan() const
{
    if (numbers.size() < 2)
        throw std::logic_error("Not enough numbers to find a span");
    
    std::vector<int> sortedNumbers = numbers;
    std::sort(sortedNumbers.begin(), sortedNumbers.end());
    std::vector<int>::iterator it = sortedNumbers.begin();
    int minSpan = (*(it + 1)) - *it;

    while (it + 1 != sortedNumbers.end())
    {
        if((*(it + 1) - *it) < minSpan)
            minSpan = *(it + 1) - *it;
        ++it;
    }
    return minSpan;
}

int Span::longestSpan() const
{
    if (numbers.size() < 2)
        throw std::logic_error("Not enough numbers to find a span");
    
    int min = *std::min_element(numbers.begin(), numbers.end());
    int max = *std::max_element(numbers.begin(), numbers.end());
    return max - min;
}


