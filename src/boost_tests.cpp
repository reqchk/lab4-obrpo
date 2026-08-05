#define BOOST_TEST_MODULE StructuresTests
#define BOOST_TEST_DYN_LINK               
#include <boost/test/unit_test.hpp> 
#include "Stack.h"
#include "Queue.h"
#include "BinaryTree.h"
#include <sstream>

using namespace std;

BOOST_AUTO_TEST_SUITE(StackTests)

BOOST_AUTO_TEST_CASE(BasicOperations) {
    Stack s;
    BOOST_CHECK_EQUAL(s.size(), 0);
    s.push(15);
    s.push(99);
    BOOST_CHECK_EQUAL(s.size(), 2);
    BOOST_CHECK_EQUAL(s.top(), 99); 
    s.pop();
    BOOST_CHECK_EQUAL(s.top(), 15);
    BOOST_CHECK_EQUAL(s.size(), 1);
}

BOOST_AUTO_TEST_CASE(Throws) {
    Stack s;
    BOOST_CHECK_THROW(s.pop(), const char*);
    BOOST_CHECK_THROW(s.top(), const char*);
    BOOST_CHECK_NO_THROW(s.push(42));
}

BOOST_AUTO_TEST_CASE(Clear) {
    Stack s;
    s.push(1);
    s.clears();
    BOOST_CHECK_EQUAL(s.size(), 0);
    BOOST_CHECK(s.isEmpty());
}

BOOST_AUTO_TEST_SUITE_END() 

BOOST_AUTO_TEST_SUITE(QueueTests)

BOOST_AUTO_TEST_CASE(BasicOperations) {
    Queue q;
    BOOST_CHECK_EQUAL(q.size(), 0);
    q.enqueue(10);
    q.enqueue(20);
    BOOST_CHECK_EQUAL(q.size(), 2);
    q.dequeue();
    BOOST_CHECK_EQUAL(q.size(), 1);
}

BOOST_AUTO_TEST_CASE(Throws) {
    Queue q;
    BOOST_CHECK_THROW(q.dequeue(), const char*);
    BOOST_CHECK_THROW(q.front(), const char*);
    BOOST_CHECK_THROW(q.back(), const char*);
    BOOST_CHECK_NO_THROW(q.enqueue(55));
}

BOOST_AUTO_TEST_CASE(FrontBack) {
    Queue q;
    q.enqueue(12);
    q.enqueue(34);
    q.enqueue(1);
    
    BOOST_CHECK_EQUAL(q.front(), 12);
    BOOST_CHECK_EQUAL(q.back(), 1);
    q.dequeue();
    BOOST_CHECK_EQUAL(q.front(), 34);
}

BOOST_AUTO_TEST_CASE(EnqueueAt) {
    Queue q;
    q.enqueue(12);
    q.enqueue(24);
    q.enqueue(32);
    
    q.enqueueAt(0, 5);
    
    BOOST_CHECK_EQUAL(q.size(), 4);
    BOOST_CHECK_EQUAL(q.front(), 5);
    
    q.enqueueAt(4, 23);
    BOOST_CHECK_EQUAL(q.back(), 23);

    q.enqueueAt(2, 46);
    BOOST_CHECK_EQUAL(q.size(), 6);
}

BOOST_AUTO_TEST_CASE(Clear) {
    Queue q;
    q.enqueue(76);
    q.clearq();
    BOOST_CHECK_EQUAL(q.size(), 0);
}

BOOST_AUTO_TEST_SUITE_END()

BOOST_AUTO_TEST_SUITE(BinaryTreeTests)

BOOST_AUTO_TEST_CASE(InsertSearch) {
    BinaryTree tree;
    BOOST_CHECK_EQUAL(tree.size(), 0);
    tree.insert(51);
    tree.insert(34);
    tree.insert(72);
    BOOST_CHECK_EQUAL(tree.size(), 3);
    BOOST_CHECK(tree.search(34)); 
    BOOST_CHECK(tree.search(72));
    BOOST_CHECK(!tree.search(100));
}

BOOST_AUTO_TEST_CASE(RemoveTwoChildren) {
    BinaryTree tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(20);
    tree.insert(40);
    tree.insert(35);  
    
    tree.remove(30); 
    BOOST_CHECK(!tree.search(30));
    BOOST_CHECK_EQUAL(tree.size(), 4);
}

BOOST_AUTO_TEST_CASE(RemoveRightChild) {
    BinaryTree tree;
    tree.insert(10);
    tree.insert(20);
    tree.insert(30);
    
    tree.remove(20);  
    
    BOOST_CHECK(!tree.search(20));
    BOOST_CHECK(tree.search(30));
    BOOST_CHECK_EQUAL(tree.size(), 2);
}

BOOST_AUTO_TEST_CASE(RemoveLeftChild) {
    BinaryTree tree;
    tree.insert(30);
    tree.insert(20);
    tree.insert(10);
    
    tree.remove(20);  
    
    BOOST_CHECK(!tree.search(20));
    BOOST_CHECK(tree.search(10));
    BOOST_CHECK_EQUAL(tree.size(), 2);
}

BOOST_AUTO_TEST_CASE(InorderTraversal) {
    BinaryTree tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    
    stringstream buffer;
    streambuf* old = cout.rdbuf(buffer.rdbuf());
    
    tree.inorder();  
    
    cout.rdbuf(old);
    BOOST_CHECK_EQUAL(buffer.str(), "20 30 40 50 70 \n");
}

BOOST_AUTO_TEST_SUITE_END()