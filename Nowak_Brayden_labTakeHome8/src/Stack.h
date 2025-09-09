#ifndef STACK_H
#define STACK_H

#include <iostream>

using namespace std;

template <typename T>
class Stack {
private:
    T* data;  // Dynamic array for stack storage
    int topIndex; // Index of the top element
    int capacity; // Maximum size of the stack

public:
    /* TODO: Implement the constructor to initialize stack properties.
     * - Allocate memory for the stack array.
     * - Set topIndex to -1 (indicating an empty stack).
     */
    Stack(int size)
    {
        capacity = size;
        data = new T[capacity];
        topIndex = -1;
    };

    /* TODO: Implement the destructor to properly deallocate memory.
     * - Ensure dynamic memory is released to prevent memory leaks.
     */
    ~Stack()
    {
        delete[] data;
    };

    /* TODO: Implement push to add an element to the stack.
     * - Check if the stack is full before adding an element.
     * - Insert the element at topIndex + 1 and increment topIndex.
     */
    void push(const T& value)
    {
        if(topIndex >= capacity-1)
        {
            cout << "Stack overflow" << endl;
            return;
        }
        data[++topIndex] = value;        
    };

    /* TODO: Implement pop to remove and return the top element.
     * - Check if the stack is empty before removing an element.
     * - If not empty, remove the top element and decrement topIndex.
     * - Return the popped element.
     */
    T pop()
    {
        if(isEmpty() == false){
            return data[topIndex--];
        }
        return data[topIndex];
    };

    /* TODO: Implement isEmpty to check if the stack is empty.
     * - Return true if topIndex is -1, otherwise return false.
     */
    bool isEmpty() const
    {
        return topIndex == -1;
    };

    /* TODO: Implement display to print all stack elements.
     * - Print all elements from top to bottom in the stack.
     */
    void display() const
    {
        if(isEmpty()){
            cout << "Empty Stack" << endl;
            return;
        }
        cout << "Stack Contents: ";
        for(int i = topIndex; i >= 0; --i)
        {
            cout << data[i] << " ";
        }
        cout << endl;
    };
};


#endif
