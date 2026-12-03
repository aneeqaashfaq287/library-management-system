#pragma once
#include "node.h"
#include <cstddef>

class BookList {
private:
    Node* head;
    std::size_t count;
public:
    BookList();
    ~BookList();
    BookList(const BookList&) = delete;
    BookList& operator=(const BookList&) = delete;

    bool insertAtHead(const Book& book);
    bool insertAtTail(const Book& book);
    bool insertAtIndex(const Book& book, int index);
    bool removeAtHead();
    bool removeAtIndex(int index);
    bool removeByID(int id);
    bool search(int id, Book& result) const;
    bool updateBorrowStatus(int id, bool borrowed);
    void display() const;
    void reverse();
    void sortByID();
    bool swapByID(int firstID, int secondID);
    bool contains(int id) const;
    std::size_t size() const;
    bool empty() const;
    void clear();
};
