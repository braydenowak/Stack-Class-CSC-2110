#include "Stack.h"

int main() {
    /* TODO: Create a stack of integers and perform push, pop, and display operations */
    Stack<int> intStack(5);

    intStack.push(100);
    intStack.push(200);
    intStack.push(300);

    intStack.display();

    intStack.pop();
    intStack.display();

    /* TODO: Create a stack of strings and perform similar operations */
    Stack<string> stringStack(5);

    stringStack.push("Hello");
    stringStack.push("World");
    stringStack.push("C++");

    stringStack.display();

    stringStack.pop();
    stringStack.display();

    return 0;
}
