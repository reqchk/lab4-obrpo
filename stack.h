#ifndef STACK_H
#define STACK_H

class Stack {
private:
    struct Node {
        int data;
        Node* next;
        Node(int val);
    };
    Node* head;
    int count;

public:
    Stack();
    ~Stack();
    void push(int val);
    void pop();
    void print() const;
    int top() const;
    int size() const;
    bool isEmpty() const;
    void clear();
};

#endif