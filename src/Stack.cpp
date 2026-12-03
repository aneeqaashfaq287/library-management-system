#include "Stack.h"
#include <iostream>
Stack::Stack():topNode(nullptr),count(0){}
Stack::~Stack(){clear();}
void Stack::push(const Book& b){auto* n=new SessionBookNode(b);n->next=topNode;topNode=n;++count;}
bool Stack::pop(Book& result){if(!topNode)return false;auto* n=topNode;result=n->data;topNode=n->next;delete n;--count;return true;}
bool Stack::peek(Book& result) const{if(!topNode)return false;result=topNode->data;return true;}
bool Stack::isEmpty() const{return topNode==nullptr;}
std::size_t Stack::size() const{return count;}
void Stack::display() const{if(!topNode){std::cout<<"Stack is empty.\n";return;}for(auto* p=topNode;p;p=p->next)std::cout<<p->data<<'\n';}
void Stack::clear(){while(topNode){auto* n=topNode;topNode=topNode->next;delete n;}count=0;}
