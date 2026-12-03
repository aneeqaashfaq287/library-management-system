#pragma once
#include "BookRequestNode.h"
#include <cstddef>

class Queue {
private:
    BookRequestNode* frontNode;
    BookRequestNode* rearNode;
    std::size_t count;
public:
    Queue();
    ~Queue();
    Queue(const Queue&) = delete;
    Queue& operator=(const Queue&) = delete;
    void enqueue(const Book& book);
    bool dequeue(Book& result);
    bool peek(Book& result) const;
    bool isEmpty() const;
    std::size_t size() const;
    void display() const;
    void clear();
};
