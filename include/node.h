#pragma once
#include "Book.h"

struct Node {
    Book data;
    Node* next;
    explicit Node(const Book& book) : data(book), next(nullptr) {}
};
