#pragma once
#include "PriorityRequestNode.h"
#include <cstddef>

class PriorityQueue {
private:
    PriorityRequestNode* frontNode;
    std::size_t count;
public:
    PriorityQueue();
    ~PriorityQueue();
    PriorityQueue(const PriorityQueue&) = delete;
    PriorityQueue& operator=(const PriorityQueue&) = delete;
    void enqueue(const Book& book, int priority);
    bool dequeue(Book& result);
    bool peek(Book& result, int& priority) const;
    bool isEmpty() const;
    std::size_t size() const;
    void display() const;
    void clear();
};
