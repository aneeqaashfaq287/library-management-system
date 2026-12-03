#pragma once
#include "Stack.h"
#include "Queue.h"

class BorrowingSession {
private:
    Stack borrowedBooks;
    Queue pendingReturns;
public:
    void recordBorrow(const Book& book);
    bool undoLastBorrow(Book& book);
    void addReturnRequest(const Book& book);
    bool processReturn(Book& book);
    void showBorrowHistory() const;
    void showPendingReturns() const;
};
