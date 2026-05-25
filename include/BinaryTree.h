#ifndef BINARYTREE_H
#define BINARYTREE_H

class BinaryTree {
private:
    struct Node {
        int data;
        Node* left;
        Node* right;
        Node(int val);
    };
    Node* root;
    int count;

    void insertR(Node* &node, int val);
    void inorderR(Node* node) const;
    void removeR(Node* &node, int val);
    bool searchR(Node* node, int val) const;
    void clearR(Node* &node);
    void printR(Node* node, int lev) const;
public:
    BinaryTree();
    ~BinaryTree();
    void insert(int val);
    void inorder() const;
    void remove(int val);
    bool search(int val) const;
    void clearb();
    int size() const;
    bool isEmpty() const;
    void printb() const;
};

#endif