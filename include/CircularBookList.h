#pragma once
#include "CircularBookNode.h"
#include <cstddef>

class CircularBookList {
private:
    CircularBookNode* tail;
    std::size_t count;
public:
    CircularBookList();
    ~CircularBookList();
    CircularBookList(const CircularBookList&) = delete;
    CircularBookList& operator=(const CircularBookList&) = delete;
    bool insert(const Book& book);
    bool removeByID(int id);
    bool search(int id, Book& result) const;
    void display() const;
    void rotate();
    std::size_t size() const;
    void clear();
};
