#ifndef QUEUE_H
#define QUEUE_H

class Queue {
private:
    struct Node {
        int data;
        Node* next;
        Node(int val);
    };
    Node* head;
    Node* tail;
    int count;
    
public:
    Queue();
    ~Queue();
    void push(int val);
    void pop();
    void print() const;
    int front() const;
    int back() const;
    int size() const;
    void clear();
    bool isEmpty() const;
};

#endif