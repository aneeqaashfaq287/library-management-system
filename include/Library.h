#pragma once
#include "BookList.h"
#include "CircularBookList.h"
#include "LibraryBookList.h"
#include "Queue.h"
#include "PriorityQueue.h"
#include "BorrowingSession.h"
#include "BinarySearchTree.h"

class Library {
private:
    BookList books;                 // Lab 05: singly linked list
    CircularBookList circularBooks; // Lab 06: circular linked list
    LibraryBookList doublyBooks;     // Lab 07: doubly linked list
    Queue normalRequests;            // Lab 03: FIFO queue
    PriorityQueue urgentRequests;    // Lab 04: priority queue
    BorrowingSession session;        // Lab 02 stack + borrowing records
    BinarySearchTree bookIndex;      // Lab 08 BST index

public:
    bool addBook(const Book& book);
    bool findBook(int id, Book& result) const;
    bool removeBook(int id);
    bool borrowBook(int id);
    bool returnBook(int id);
    void addNormalRequest(int id);
    void addPriorityRequest(int id, int priority);
    void processNormalRequest();
    void processPriorityRequest();
    void showAllBooks() const;
    void showCircularBooks() const;
    void rotateCircularBooks();
    void showDoublyForward() const;
    void showDoublyBackward() const;
    void showBorrowHistory() const;
    void showPendingReturns() const;
    void undoLastBorrow();
    void showBSTInOrder() const;
    void showBSTPreOrder() const;
    void showBSTPostOrder() const;
    void showMinimumBook() const;
    void showMaximumBook() const;
    void showNormalQueue() const;
    void showPriorityQueue() const;
    void sortBooks();
    void reverseBooks();
    void showCollectionStatus() const;
};
