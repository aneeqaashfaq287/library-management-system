#pragma once
#include "LibraryBookNode.h"
#include <cstddef>

class LibraryBookList {
private:
    LibraryBookNode* head;
    LibraryBookNode* tail;
    std::size_t count;
public:
    LibraryBookList();
    ~LibraryBookList();
    LibraryBookList(const LibraryBookList&) = delete;
    LibraryBookList& operator=(const LibraryBookList&) = delete;
    bool append(const Book& book);
    bool removeByID(int id);
    bool search(int id, Book& result) const;
    void displayForward() const;
    void displayBackward() const;
    std::size_t size() const;
    void clear();
};
