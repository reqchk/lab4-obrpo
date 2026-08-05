#include "Queue.h"
#include <iostream>

using namespace std;

Queue::Node::Node(int val) {
    data = val;
    next = nullptr;
}

Queue::Queue() {
    head = tail = nullptr;
    count = 0;
}

Queue::~Queue() {
    clearq();
}

void Queue::enqueue(int val){
    Node* newNode = new Node(val);
    if (isEmpty()){
        head = tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
    count++;
}

bool Queue::isEmpty() const {
    return head == nullptr;
}

void Queue::printq() const{
    if (isEmpty()) {
        cout << "Очередь пуста\n";
        return;
    }
    Node* current = head;
    while (current) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << "\n";
}

int Queue::dequeue(){
    if (isEmpty()){
        throw "Очередь пуста";
    }
    Node* temp = head;
    int val = temp->data;
    head = head->next;
    delete temp;
    count--;
    if (isEmpty()) tail = nullptr;
    return val;
}

int Queue::front() const {
    if (isEmpty()){
        throw "Очередь пуста";
    }
    return head->data;
}

int Queue::back() const {
    if (isEmpty()) {
        throw "Очередь пуста";
    }
    return tail->data;
}

int Queue::size() const {
    return count;
}

void Queue::clearq(){
    while (!isEmpty()){
        dequeue();
    }
}

void Queue::enqueueAt(int index, int val) {
    if (index < 0 || index > count) {
        throw "Некорректный индекс";
    }
    if (index == 0) {
        Node* newNode = new Node(val);
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
        count++;
        return;
    }
    if (index == count) {
        enqueue(val);
        return;
    }
    
    Node* current = head;
    for (int i = 0; i < index - 1; i++) {
        current = current->next;
    }
    
    Node* newNode = new Node(val);
    newNode->next = current->next;
    current->next = newNode;
    count++;
}
