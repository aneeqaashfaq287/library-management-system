// Lab 09 - Part A: Menu-driven Library Book Record Lookup using a Hash Table
// Hash function : h(key) = key mod 10
// Collisions    : separate chaining (singly linked list)
// Build         : g++ -std=c++17 -Wall -Wextra lab09_PartA/hash_library_menu.cpp -o partA
#include <iostream>
#include <limits>
#include <string>
using namespace std;

const int TABLE_SIZE = 10;

struct BookNode {
    int bookID;
    string title;
    BookNode* next;
    BookNode(int id, const string& name) : bookID(id), title(name), next(nullptr) {}
};

class HashTable {
private:
    BookNode* table[TABLE_SIZE];

    int HashFunction(int key) const { return ((key % TABLE_SIZE) + TABLE_SIZE) % TABLE_SIZE; }

public:
    HashTable() { for (int i = 0; i < TABLE_SIZE; i++) table[i] = nullptr; }

    void Insert(int id, const string& title) {
        int index = HashFunction(id);
        for (BookNode* cur = table[index]; cur; cur = cur->next) {
            if (cur->bookID == id) { cout << "Book ID already exists.\n"; return; }
        }
        bool collision = (table[index] != nullptr);
        BookNode* newNode = new BookNode(id, title);
        newNode->next = table[index];
        table[index] = newNode;
        cout << "Book inserted successfully at index " << index << ".\n";
        if (collision) cout << "Collision handled: book chained at index " << index << ".\n";
    }

    void Search(int id) const {
        int index = HashFunction(id);
        cout << "Hash calculation: " << id << " % " << TABLE_SIZE << " = " << index << '\n';
        for (BookNode* cur = table[index]; cur; cur = cur->next) {
            if (cur->bookID == id) {
                cout << "Book Found!\nBook ID: " << cur->bookID << "\nTitle: " << cur->title << '\n';
                return;
            }
        }
        cout << (table[index] ? "Book not found in the chain.\n" : "Index is empty. Book not found.\n");
    }

    void Remove(int id) {
        int index = HashFunction(id);
        BookNode* cur = table[index];
        BookNode* prev = nullptr;
        while (cur) {
            if (cur->bookID == id) {
                if (!prev) table[index] = cur->next; else prev->next = cur->next;
                delete cur;
                cout << "Book deleted successfully.\n";
                return;
            }
            prev = cur;
            cur = cur->next;
        }
        cout << "Book not found.\n";
    }

    void Display() const {
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << "Index " << i << ": ";
            for (BookNode* cur = table[i]; cur; cur = cur->next)
                cout << "[" << cur->bookID << ", " << cur->title << "] -> ";
            cout << "NULL\n";
        }
    }

    ~HashTable() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            BookNode* cur = table[i];
            while (cur) { BookNode* tmp = cur; cur = cur->next; delete tmp; }
        }
    }
};

int ReadInt(const char* prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) { cin.ignore(numeric_limits<streamsize>::max(), '\n'); return value; }
        cout << "Invalid input. Please enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    HashTable library;
    int choice;
    do {
        cout << "\n===== LIBRARY HASH TABLE MENU =====\n"
             << "1. Insert Book\n2. Search Book\n3. Delete Book\n4. Display Hash Table\n0. Exit\n";
        choice = ReadInt("Enter choice: ");
        switch (choice) {
            case 1: {
                int id = ReadInt("Enter Book ID: ");
                string title;
                cout << "Enter Title: ";
                getline(cin, title);
                library.Insert(id, title);
                break;
            }
            case 2: library.Search(ReadInt("Enter Book ID to search: ")); break;
            case 3: library.Remove(ReadInt("Enter Book ID to delete: ")); break;
            case 4: library.Display(); break;
            case 0: cout << "Exiting. All memory released.\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);
    return 0;
}
