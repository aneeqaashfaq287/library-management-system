#pragma once
#include "Book.h"

struct PriorityRequestNode {
    Book data;
    int priority;
    PriorityRequestNode* next;
    PriorityRequestNode(const Book& book, int p) : data(book), priority(p), next(nullptr) {}
};
