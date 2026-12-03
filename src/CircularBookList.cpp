#include "CircularBookList.h"
#include <iostream>
CircularBookList::CircularBookList():tail(nullptr),count(0){}
CircularBookList::~CircularBookList(){clear();}
bool CircularBookList::insert(const Book& b){
    Book existing; if(search(b.bookID,existing)) return false;
    auto* n=new CircularBookNode(b);
    if(!tail){tail=n;n->next=n;}
    else{n->next=tail->next;tail->next=n;tail=n;}
    ++count;return true;
}
bool CircularBookList::removeByID(int id){
    if(!tail)return false;
    CircularBookNode* prev=tail;CircularBookNode* cur=tail->next;
    do{
        if(cur->data.bookID==id){
            if(cur==prev)tail=nullptr;
            else{prev->next=cur->next;if(cur==tail)tail=prev;}
            delete cur;--count;return true;
        }
        prev=cur;cur=cur->next;
    }while(cur!=tail->next);
    return false;
}
bool CircularBookList::search(int id,Book& result) const{
    if(!tail)return false;
    auto* p=tail->next;
    do{if(p->data.bookID==id){result=p->data;return true;}p=p->next;}while(p!=tail->next);
    return false;
}
void CircularBookList::display() const{
    if(!tail){std::cout<<"Circular list is empty.\n";return;}
    auto* p=tail->next;do{std::cout<<p->data<<'\n';p=p->next;}while(p!=tail->next);
}
void CircularBookList::rotate(){if(tail)tail=tail->next;}
std::size_t CircularBookList::size() const{return count;}
void CircularBookList::clear(){if(!tail){count=0;return;}auto* start=tail->next;tail->next=nullptr;while(start){auto* n=start;start=start->next;delete n;}tail=nullptr;count=0;}
