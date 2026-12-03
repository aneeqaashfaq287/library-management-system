#pragma once
#include "Book.h"

struct CircularBookNode {
    Book data;
    CircularBookNode* next;
    explicit CircularBookNode(const Book& book) : data(book), next(nullptr) {}
};
