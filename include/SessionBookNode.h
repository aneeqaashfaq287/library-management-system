#pragma once
#include "Book.h"

struct SessionBookNode {
    Book data;
    SessionBookNode* next;
    explicit SessionBookNode(const Book& book) : data(book), next(nullptr) {}
};
