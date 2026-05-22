#define BOOST_TEST_MODULE DataStructuresTests
#define BOOST_TEST_DYN_LINK               
#include <boost/test/unit_test.hpp> 
#include "stack.h"
#include "queue.h"
#include "binaryTree.h"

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
    s.clear();
    BOOST_CHECK_EQUAL(s.size(), 0);
    BOOST_CHECK(s.isEmpty());
}

BOOST_AUTO_TEST_SUITE_END() 

BOOST_AUTO_TEST_SUITE(QueueTests)

BOOST_AUTO_TEST_CASE(BasicOperations) {
    Queue q;
    BOOST_CHECK_EQUAL(q.size(), 0);
    q.push(10);
    q.push(20);
    BOOST_CHECK_EQUAL(q.size(), 2);
    BOOST_CHECK_EQUAL(q.top(), 10); 
    q.pop();
    BOOST_CHECK_EQUAL(q.top(), 20);
    BOOST_CHECK_EQUAL(q.size(), 1);
}

BOOST_AUTO_TEST_CASE(Throws) {
    Queue q;
    BOOST_CHECK_THROW(q.pop(), const char*);
    BOOST_CHECK_THROW(q.top(), const char*);
    BOOST_CHECK_NO_THROW(s.push(55));
}

BOOST_AUTO_TEST_CASE(Clear) {
    Queue q;
    q.push(76);
    q.clear();
    BOOST_CHECK_EQUAL(s.size(), 0);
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

BOOST_AUTO_TEST_CASE(Remove) {
    BinaryTree tree;
    tree.insert(11);
    tree.insert(23);
    tree.insert(36);
    tree.remove(36);
    BOOST_CHECK(!tree.search(36));
    tree.remove(23);
    BOOST_CHECK(!tree.search(23));
    BOOST_CHECK(tree.search(11));
    BOOST_CHECK_EQUAL(tree.size(), 1);
}

BOOST_AUTO_TEST_SUITE_END()