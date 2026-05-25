#include "BinaryTree.h"
#include <iostream>

using namespace std;

BinaryTree::Node::Node(int val) {
    data = val;
    left = right = nullptr;
}

BinaryTree::BinaryTree() {
    root = nullptr;
    count = 0;
}

BinaryTree::~BinaryTree() {
    clearb();
}

void BinaryTree::insertR(Node* &node, int val){
    if (!node) {
        node = new Node(val);
        count++;
        return;
    }
    if (val < node->data) {
        insertR(node->left, val);
    } else {
        insertR(node->right, val);
    }
}

void BinaryTree::insert(int val){
    insertR(root, val);
}

void BinaryTree::inorderR(Node* node) const {
    if (node) {
        inorderR(node->left);
        cout << node->data << " ";
        inorderR(node->right);
    }
}

void BinaryTree::inorder() const {
    if (!root) {
        cout << "Дерево пусто\n";
        return;
    }
    inorderR(root);
    cout << endl;
}

void BinaryTree::removeR(Node* &node, int val){
    if (!node) return;

    if (val < node->data) removeR(node->left, val);
    else if (val > node->data) removeR(node->right, val);
    else {
        if (!node->left) {
            Node* temp = node->right;
            delete node;
            node = temp; 
            count--;
        } 
        else if (!node->right) {
            Node* temp = node->left;
            delete node;
            node = temp; 
            count--;
        } 
        else {
            Node* minNode = node->right;
            while (minNode->left) {
                minNode = minNode->left;
            }
            node->data = minNode->data;
            removeR(node->right, minNode->data);
        }
    }
}

void BinaryTree::remove(int val){
    if (!root) {
        cout << "Дерево пусто\n";
        return;
    }
    removeR(root, val);
}

bool BinaryTree::searchR(Node* node, int value) const {
    if (!node) return false;
    if (node->data == value) return true;
    if (value < node->data) return searchR(node->left, value);
    return searchR(node->right, value);
}

bool BinaryTree::search(int val) const{
    return searchR(root, val);
}

void BinaryTree::clearR(Node* &node){
    if (!node) return;
    clearR(node->left);
    clearR(node->right);
    delete node;
    node = nullptr;
}

void BinaryTree::clearb(){
    clearR(root);
    count = 0;
}

bool BinaryTree::isEmpty() const{
    return count == 0;
}

int BinaryTree::size() const {
    return count;
}

void BinaryTree::printR(Node* node, int lev) const {
    if (!node) return;
    printR(node->right, lev + 1);
    for (int i = 0; i < lev; i++) {
        cout<< "    ";
    }
    cout << node->data << endl;
    printR(node->left, lev + 1);
}

void BinaryTree::printb() const {
    if (!root) {
        cout << "Дерево пусто\n";
        return;
    }
    printR(root, 0);
}
