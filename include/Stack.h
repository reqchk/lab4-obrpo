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
    int pop();
    void prints() const;
    int size() const;
    int top() const;
    bool isEmpty() const;
    void clears();
};

#endif