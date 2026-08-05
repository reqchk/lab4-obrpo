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
    void enqueue(int val);
    int dequeue();
    void printq() const;
    int front() const;
    int back() const;
    int size() const;
    void clearq();
    bool isEmpty() const;
    void enqueueAt(int index, int val);
};

#endif