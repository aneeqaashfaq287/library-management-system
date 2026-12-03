#include "BookList.h"
#include <iostream>
#include <utility>

BookList::BookList() : head(nullptr), count(0) {}
BookList::~BookList() { clear(); }

bool BookList::contains(int id) const {
    for (Node* p=head; p; p=p->next) if (p->data.bookID==id) return true;
    return false;
}
bool BookList::insertAtHead(const Book& book) {
    if (contains(book.bookID)) return false;
    Node* n=new Node(book); n->next=head; head=n; ++count; return true;
}
bool BookList::insertAtTail(const Book& book) {
    if (contains(book.bookID)) return false;
    Node* n=new Node(book);
    if (!head) head=n;
    else { Node* p=head; while(p->next) p=p->next; p->next=n; }
    ++count; return true;
}
bool BookList::insertAtIndex(const Book& book,int index) {
    if(index<0 || static_cast<std::size_t>(index)>count || contains(book.bookID)) return false;
    if(index==0) return insertAtHead(book);
    Node* p=head; for(int i=0;i<index-1;++i) p=p->next;
    Node* n=new Node(book); n->next=p->next; p->next=n; ++count; return true;
}
bool BookList::removeAtHead() {
    if(!head) return false;
    Node* old=head; head=head->next; delete old; --count; return true;
}
bool BookList::removeAtIndex(int index) {
    if(index<0 || static_cast<std::size_t>(index)>=count) return false;
    if(index==0) return removeAtHead();
    Node* p=head; for(int i=0;i<index-1;++i) p=p->next;
    Node* old=p->next; p->next=old->next; delete old; --count; return true;
}
bool BookList::removeByID(int id) {
    if(!head) return false;
    if(head->data.bookID==id) return removeAtHead();
    Node* p=head;
    while(p->next && p->next->data.bookID!=id) p=p->next;
    if(!p->next) return false;
    Node* old=p->next; p->next=old->next; delete old; --count; return true;
}
bool BookList::search(int id,Book& result) const {
    for(Node* p=head;p;p=p->next) if(p->data.bookID==id){result=p->data;return true;}
    return false;
}
bool BookList::updateBorrowStatus(int id,bool borrowed) {
    for(Node* p=head;p;p=p->next) if(p->data.bookID==id){p->data.isBorrowed=borrowed;return true;}
    return false;
}
void BookList::display() const {
    if(!head){std::cout<<"No books in collection.\n";return;}
    for(Node* p=head;p;p=p->next) std::cout<<p->data<<'\n';
}
void BookList::reverse() {
    Node *prev=nullptr,*cur=head,*next=nullptr;
    while(cur){next=cur->next;cur->next=prev;prev=cur;cur=next;} head=prev;
}
void BookList::sortByID() {
    for(Node* i=head;i;i=i->next) for(Node* j=i->next;j;j=j->next)
        if(i->data.bookID>j->data.bookID) std::swap(i->data,j->data);
}
bool BookList::swapByID(int a,int b) {
    Node *x=nullptr,*y=nullptr;
    for(Node* p=head;p;p=p->next){if(p->data.bookID==a)x=p;if(p->data.bookID==b)y=p;}
    if(!x||!y)return false;
    std::swap(x->data,y->data);return true;
}
std::size_t BookList::size() const{return count;}
bool BookList::empty() const{return head==nullptr;}
void BookList::clear(){while(head){Node* n=head;head=head->next;delete n;}count=0;}
