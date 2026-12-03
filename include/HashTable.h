#pragma once
#include "Book.h"
#include <cstddef>

// Lab 09: Hash table with separate chaining.
// Key  : Book ID (unique)
// Hash : h(key) = key mod TABLE_SIZE   (TABLE_SIZE = 10)
struct HashNode {
    Book data;
    HashNode* next;
    explicit HashNode(const Book& book) : data(book), next(nullptr) {}
};

class HashTable {
public:
    static const int TABLE_SIZE = 10;

private:
    HashNode* table[TABLE_SIZE];   // each index stores the head of a chain
    std::size_t count;

public:
    HashTable();
    ~HashTable();
    HashTable(const HashTable&) = delete;
    HashTable& operator=(const HashTable&) = delete;

    int  HashFunction(int key) const;
    // Returns false if the Book ID already exists. 'collided' is set to true
    // when the target index already held at least one other book.
    bool Insert(const Book& book, bool& collided);
    bool Search(int id, Book& result) const;
    // Search that prints the index and every comparison made in the chain.
    bool SearchWithTrace(int id) const;
    bool Remove(int id);
    bool UpdateBorrowStatus(int id, bool borrowed);
    bool Contains(int id) const;
    void Display() const;
    void ShowStatistics() const;
    void Clear();
    std::size_t Size() const;
};
