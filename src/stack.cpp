#include "Stack.h"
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
    clears();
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

int Stack::pop(){
    if (isEmpty()) { 
        throw "Стек пуст";
    }
    Node* temp = head;
    int val = temp->data;
    head = head -> next;
    delete temp;
    count--;
    return val;
}

int Stack::top() const{
    if (isEmpty()){
        throw "Стек пуст";
    }
    return head->data;
}

void Stack::clears() {
    while (!isEmpty()){
        pop();
    }
}

int Stack::size() const {
    return count;
}

void Stack::prints() const {
    if (isEmpty()) {
        cout << "Стек пуст\n";
        return;
    }
    Node* current = head;
    while (current){
        cout << current->data << " ";
        current = current->next;
    }
    cout << "\n";
}