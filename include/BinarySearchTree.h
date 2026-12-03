#pragma once
#include "Book.h"

struct TreeNode {
    Book data;
    TreeNode* left;
    TreeNode* right;
    explicit TreeNode(const Book& book) : data(book), left(nullptr), right(nullptr) {}
};

class BinarySearchTree {
private:
    TreeNode* root;
    TreeNode* insertNode(TreeNode* node, const Book& book, bool& inserted);
    TreeNode* searchNode(TreeNode* node, int id) const;
    void inOrderNode(TreeNode* node) const;
    void preOrderNode(TreeNode* node) const;
    void postOrderNode(TreeNode* node) const;
    TreeNode* minimumNode(TreeNode* node) const;
    TreeNode* maximumNode(TreeNode* node) const;
    TreeNode* removeNode(TreeNode* node, int id, bool& removed);
    void clearNode(TreeNode* node);
public:
    BinarySearchTree();
    ~BinarySearchTree();
    BinarySearchTree(const BinarySearchTree&) = delete;
    BinarySearchTree& operator=(const BinarySearchTree&) = delete;
    bool Insert(const Book& book);
    bool Search(int id, Book& result) const;
    bool Remove(int id);
    void InOrder() const;
    void PreOrder() const;
    void PostOrder() const;
    bool FindMinimum(Book& result) const;
    bool FindMaximum(Book& result) const;
    void Clear();
};
