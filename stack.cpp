#include "stack.h"
#include <iostream>

using namespace std;

Stack::Node::Node(int val) {
    data = val;
    next = nullptr;
}
Stack::Stack() {
    head = nullptr;
    count = 0;
}

Stack::~Stack(){
    clear();
}

void Stack::push(int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
    count++;
}

bool Stack::isEmpty() const {
    return head == nullptr;
}

void Stack::pop(){
    if (isEmpty()) { 
        throw "Стек пуст";
    }
    Node* temp = head;
    head = head -> next;
    delete temp;
    count--;
}

int Stack::top() const{
    if (isEmpty()){
        throw "Стек пуст";
    }
    return head->data;
}

int Stack::size() const {
    return count;
}

void Stack::clear() {
    while (!isEmpty()){
        pop();
    }
}

void Stack::print() const {
    if (isEmpty()){
        throw "Стек пуст";
    }
    Node* current = head;
    while (current){
        cout << current->data << " ";
        current = current->next;
    }
    cout << "\n";
}