#include "queue.h"
#include <iostream>

using namespace std;

Queue::Queue() {
    head = tail = nullptr;
    count = 0;
}

Queue::~Queue() {
    clear();
}

void Queue::push(int val){
    Node* newNode = new Node;
    if (isEmpty()){
        newNode->data = val;
        head = tail = newNode;
    } else {
        newNode->data = val;
        tail->next = newNode;
        tail = newNode;
    }
    count++;
}

bool Queue::isEmpty() const {
    if (head == nullptr) return true;
    else return false;
}

void Queue::print() const{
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
}

int Queue::top() const {
    return head->data;
}

int Queue::size() const{
    return count;
}

void Queue::clear(){
    while (!isEmpty()){
        pop();
    }
}
