#include "BorrowingSession.h"
#include <iostream>
void BorrowingSession::recordBorrow(const Book& b){borrowedBooks.push(b);}
bool BorrowingSession::undoLastBorrow(Book& b){return borrowedBooks.pop(b);}
void BorrowingSession::addReturnRequest(const Book& b){pendingReturns.enqueue(b);}
bool BorrowingSession::processReturn(Book& b){return pendingReturns.dequeue(b);}
void BorrowingSession::showBorrowHistory() const{std::cout<<"Borrow history (latest first):\n";borrowedBooks.display();}
void BorrowingSession::showPendingReturns() const{std::cout<<"Pending return queue:\n";pendingReturns.display();}
