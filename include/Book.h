#pragma once
#include <string>
#include <iostream>

struct Book {
    int bookID{};
    std::string title;
    std::string author;
    bool isBorrowed{false};

    Book() = default;
    Book(int id, const std::string& t, const std::string& a)
        : bookID(id), title(t), author(a), isBorrowed(false) {}
};

inline std::ostream& operator<<(std::ostream& out, const Book& book) {
    out << "ID: " << book.bookID << " | Title: " << book.title
        << " | Author: " << book.author
        << " | Status: " << (book.isBorrowed ? "Borrowed" : "Available");
    return out;
}
