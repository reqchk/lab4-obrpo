#include "queue.h"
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
    clear();
}

void Queue::push(int val){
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

void Queue::print() const{
    if (isEmpty()) return;
    Node* current = head;
    while (current) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << "\n";
}

void Queue::pop(){
    if (isEmpty()){
        throw "Очередь пуста";
    }
    Node* temp = head;
    head = head->next;
    delete temp;
    count--;
    if (isEmpty()) tail = nullptr;
}

int Queue::front() const {
    if (isEmpty()){
        throw "Стек пуст";
    }
    return head->data;
}

int Queue::back() const {
    if (isEmpty()) {
        throw "Стек пуст";
    }
    return tail->data;
}

int Queue::size() const{
    return count;
}

void Queue::clear(){
    while (!isEmpty()){
        pop();
    }
}
