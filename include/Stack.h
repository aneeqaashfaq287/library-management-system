#pragma once
#include "SessionBookNode.h"
#include <cstddef>

class Stack {
private:
    SessionBookNode* topNode;
    std::size_t count;
public:
    Stack();
    ~Stack();
    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;
    void push(const Book& book);
    bool pop(Book& result);
    bool peek(Book& result) const;
    bool isEmpty() const;
    std::size_t size() const;
    void display() const;
    void clear();
};
