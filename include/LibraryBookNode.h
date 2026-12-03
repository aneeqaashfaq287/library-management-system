#pragma once
#include "Book.h"

struct LibraryBookNode {
    Book data;
    LibraryBookNode* prev;
    LibraryBookNode* next;
    explicit LibraryBookNode(const Book& book) : data(book), prev(nullptr), next(nullptr) {}
};
