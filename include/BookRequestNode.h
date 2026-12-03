#pragma once
#include "Book.h"

struct BookRequestNode {
    Book data;
    BookRequestNode* next;
    explicit BookRequestNode(const Book& book) : data(book), next(nullptr) {}
};
