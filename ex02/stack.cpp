// #include <iostream>

// class Stack // Stack = Rules applied on top of a container
//             // Stack = how you are allowed to access data
//             // Container = where data lives
// {
// private:
//         int* arr; // this is container to stored this data 
//                 // i need container beacause a lot of data so need container and me i use array 
//                 // this is normal beacuse stack is An abstract data structure  is !!!  algorithmic concept !!! that defines a collection of elements with two principal operations: push, which adds an element to the collection, and pop, which removes the most recently added element that was not yet removed.
//                 // is stack is a container or algorithmic concept :> stack is algorithmic concept but i need container to stored data so i use array to stored data in stack
//                 // Example of stack :>
//                                 // excalidraw | prefix + postfix | function call stack | undo in text editor | back button in browser | etc

//         int top_index; // this is index to know where the top of stack
//         int capacity; // this is the maximum number of elements that the stack can hold 
//         Stack(int size) : capacity(size), top_index(-1) {
//             arr = new int[capacity];
//         }
//         bool isEmpty() {
//             return top_index == -1;
//         }

//         void push(int x) {
//             if (top_index == capacity - 1) {
//                 std::cout << "Stack overflow" << std::endl;
//                 return;
//             }
//             arr[++top_index] = x;
//         }
//         void pop() {
//             if(isEmpty()) {
//                 std::cout << "Stack underflow" << std::endl;
//                 return;
//             }
//             top_index--;
//         }
//         int top()
//         {
//             if(isEmpty())
//             {
//                 std::cout << "Stack is empty" << std::endl;
//                 return -1; 
//             }
//             return arr[top_index];
//         }
//         int size() {
//             return top_index + 1;
//         }

//         ~Stack() {
//             delete[] arr;
//         }
// };


#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main(){
    stack<int, std::vector<int>> st;
    
    std::stack<int, std::vector<int>>::container_type::iterator it; // == std::vector<int>::iterator

       
        
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    // Accessing the top element
    cout << st.top();
    return 0;
}

/*
========================== std::stack & iterator NOTE ==========================

1️⃣ std::stack is NOT a container
    - It is a CONTAINER ADAPTER
    - It does NOT store elements by itself
    - It WRAPS another container (default: std::deque)

        stack = rules (LIFO access)
        container = memory where elements live

    => stack controls HOW you access data
    => container controls WHERE data is stored

2️⃣ Internal structure of std::stack (conceptual)

    template<class T, class Container>
    class stack {
    protected:
        Container c;   // real container (vector / deque / list)
    };

    - `c` stores the elements
    - `c` has begin(), end(), iterators
    - `c` is PROTECTED (hidden from users)

3️⃣ Why std::stack has NO begin() / end()

    - Stack enforces LIFO discipline
    - Iteration would break the abstraction
    - Therefore traversal is intentionally forbidden

4️⃣ What is container_type

    std::stack<int, std::vector<int>>::container_type

    - container_type = the underlying container TYPE
    - Here: std::vector<int>
    - This is a TYPE alias, not an object

5️⃣ What this line REALLY means

    std::stack<int, std::vector<int>>::container_type::iterator it; 
    std::stack<int, std::vector<int>>::container_type::iterator it;  == std::vector<int>::iterator;
    this not work :> 
        std::stack<int, std::vector<int>>::std::vector<int>::iterator it;  ❌
        Because:
            std::vector<int> is not a member of std::stack
            container_type is the alias that connects them

    - iterator is a TYPE coming from the underlying container
    - `it` is just an iterator OBJECT
    - It is NOT connected to any container
    - It does NOT point anywhere

    IMPORTANT:
    - Iterators do NOT create positions
    - Containers create iterators via begin()/end()

6️⃣ Why you CANNOT do begin()/end() on std::stack

    - begin() / end() belong to CONTAINER OBJECTS
    - std::stack has NO begin()/end()
    - underlying container `c` is PROTECTED
    - user code cannot access `c`

    => having an iterator TYPE does NOT give traversal

7️⃣ Why container_type::iterator EXISTS

    - Designed for INHERITANCE
    - Derived classes CAN access `c`
    - This enables controlled iteration (MutantStack)

    Example purpose:
        class MutantStack : public std::stack<T> {
            begin() -> this->c.begin()
            end()   -> this->c.end()
        }

8️⃣ Key rule (ENGINEER RULE)

    ❗ Iterators do NOT own containers
    ❗ Containers CREATE iterators
    ❗ stack hides its container on purpose

===============================================================================
*/