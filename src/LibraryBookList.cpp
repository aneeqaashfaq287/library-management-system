#include "LibraryBookList.h"
#include <iostream>
LibraryBookList::LibraryBookList():head(nullptr),tail(nullptr),count(0){}
LibraryBookList::~LibraryBookList(){clear();}
bool LibraryBookList::append(const Book& b){
    Book existing;if(search(b.bookID,existing))return false;
    auto* n=new LibraryBookNode(b);
    if(!tail)head=tail=n;else{n->prev=tail;tail->next=n;tail=n;}
    ++count;return true;
}
bool LibraryBookList::removeByID(int id){
    auto* p=head;while(p&&p->data.bookID!=id)p=p->next;if(!p)return false;
    if(p->prev)p->prev->next=p->next;else head=p->next;
    if(p->next)p->next->prev=p->prev;else tail=p->prev;
    delete p;--count;return true;
}
bool LibraryBookList::search(int id,Book& result) const{for(auto* p=head;p;p=p->next)if(p->data.bookID==id){result=p->data;return true;}return false;}
void LibraryBookList::displayForward() const{if(!head){std::cout<<"Doubly linked list is empty.\n";return;}for(auto* p=head;p;p=p->next)std::cout<<p->data<<'\n';}
void LibraryBookList::displayBackward() const{if(!tail){std::cout<<"Doubly linked list is empty.\n";return;}for(auto* p=tail;p;p=p->prev)std::cout<<p->data<<'\n';}
std::size_t LibraryBookList::size() const{return count;}
void LibraryBookList::clear(){while(head){auto* n=head;head=head->next;delete n;}tail=nullptr;count=0;}
