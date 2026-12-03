#include "Library.h"
#include <iostream>

bool Library::addBook(const Book& b){
    if(books.contains(b.bookID)){std::cout<<"Book ID already exists.\n";return false;}
    if(!books.insertAtTail(b))return false;
    circularBooks.insert(b);doublyBooks.append(b);bookIndex.Insert(b);
    std::cout<<"Book added to library and indexed in BST.\n";return true;
}
bool Library::findBook(int id,Book& result) const{return bookIndex.Search(id,result);}
bool Library::removeBook(int id){
    Book found;if(!books.search(id,found)){std::cout<<"Book not found.\n";return false;}
    if(found.isBorrowed){std::cout<<"Return this book before removing it.\n";return false;}
    books.removeByID(id);circularBooks.removeByID(id);doublyBooks.removeByID(id);bookIndex.Remove(id);
    std::cout<<"Book removed from all collection indexes.\n";
    return true;
}
bool Library::borrowBook(int id){
    Book b;if(!books.search(id,b)){std::cout<<"Book not found.\n";return false;}
    if(b.isBorrowed){std::cout<<"Book is already borrowed.\n";return false;}
    books.updateBorrowStatus(id,true);b.isBorrowed=true;session.recordBorrow(b);
    std::cout<<"Book borrowed successfully.\n";return true;
}
bool Library::returnBook(int id){
    Book b;if(!books.search(id,b)){std::cout<<"Book not found.\n";return false;}
    if(!b.isBorrowed){std::cout<<"This book is not marked as borrowed.\n";return false;}
    books.updateBorrowStatus(id,false);b.isBorrowed=false;session.addReturnRequest(b);
    std::cout<<"Return recorded and added to return queue.\n";return true;
}
void Library::addNormalRequest(int id){Book b;if(findBook(id,b)){normalRequests.enqueue(b);std::cout<<"Normal request queued.\n";}else std::cout<<"Book not found.\n";}
void Library::addPriorityRequest(int id,int priority){Book b;if(findBook(id,b)){urgentRequests.enqueue(b,priority);std::cout<<"Priority request queued.\n";}else std::cout<<"Book not found.\n";}
void Library::processNormalRequest(){Book b;if(normalRequests.dequeue(b))std::cout<<"Processed normal request: "<<b<<'\n';else std::cout<<"No normal requests.\n";}
void Library::processPriorityRequest(){Book b;if(urgentRequests.dequeue(b))std::cout<<"Processed highest-priority request: "<<b<<'\n';else std::cout<<"No priority requests.\n";}
void Library::showAllBooks() const{books.display();}
void Library::showCircularBooks() const{circularBooks.display();}
void Library::rotateCircularBooks(){circularBooks.rotate();std::cout<<"Circular list rotated.\n";}
void Library::showDoublyForward() const{doublyBooks.displayForward();}
void Library::showDoublyBackward() const{doublyBooks.displayBackward();}
void Library::showBorrowHistory() const{session.showBorrowHistory();}
void Library::showPendingReturns() const{session.showPendingReturns();}
void Library::undoLastBorrow(){Book b;if(session.undoLastBorrow(b)){books.updateBorrowStatus(b.bookID,false);std::cout<<"Last borrow undone for ID "<<b.bookID<<".\n";}else std::cout<<"Borrow stack is empty.\n";}
void Library::showBSTInOrder() const{bookIndex.InOrder();}
void Library::showBSTPreOrder() const{bookIndex.PreOrder();}
void Library::showBSTPostOrder() const{bookIndex.PostOrder();}
void Library::showMinimumBook() const{Book b;if(bookIndex.FindMinimum(b))std::cout<<b<<'\n';else std::cout<<"Tree is empty.\n";}
void Library::showMaximumBook() const{Book b;if(bookIndex.FindMaximum(b))std::cout<<b<<'\n';else std::cout<<"Tree is empty.\n";}
void Library::showNormalQueue() const{normalRequests.display();}
void Library::showPriorityQueue() const{urgentRequests.display();}
void Library::sortBooks(){books.sortByID();std::cout<<"Singly linked list sorted by Book ID.\n";}
void Library::reverseBooks(){books.reverse();std::cout<<"Singly linked list reversed.\n";}
void Library::showCollectionStatus() const{std::cout<<"Book count: "<<books.size()<<"\n";}
