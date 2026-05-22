#ifndef BINARYTREE_H
#define BINARYTREE_H

class BinaryTree {
private:
    struct Node {
        int data;
        Node* left;
        Node* right;
        Node(int val) {
            data = val;
            left = right = nullptr;
        }
    };
    Node* root;
    int count;

    void insertR(Node* &node, int val);
    void inorderR(Node* node) const;
    void removeR(Node* &node, int val);
    bool searchR(Node* node, int val) const;
    void clearR(Node* &node);
    void printTreeR(Node* node, int lev) const;
public:
    BinaryTree();
    ~BinaryTree();
    void insert(int val);
    void inorder() const;
    void remove(int val);
    bool search(int val) const;
    void clear();
    bool isEmpty() const;
    int size() const;
    void printTree() const;
};

#endif