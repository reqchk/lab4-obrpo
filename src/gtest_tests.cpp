#include <gtest/gtest.h>
#include "Stack.h"
#include "Queue.h"
#include "BinaryTree.h"

using namespace std;

TEST(StackTest, PushPop) {
    Stack s;
    s.push(10);
    ASSERT_EQ(s.top(), 10);
    ASSERT_EQ(s.pop(), 10);
    ASSERT_TRUE(s.isEmpty());
}

TEST(StackTest, PopEmptyThrows) {
    Stack s;
    EXPECT_THROW(s.pop(), const char*);
    EXPECT_THROW(s.top(), const char*);
}

TEST(StackTest, Clear) {
    Stack s;
    s.push(103);
    s.push(124);
    s.push(112);
    s.clears();
    ASSERT_EQ(s.size(), 0);
}

TEST(QueueTest, EnqueueDequeue) {
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    ASSERT_EQ(q.size(), 2);
    ASSERT_EQ(q.front(), 1);
    ASSERT_EQ(q.dequeue(), 1);
    ASSERT_EQ(q.front(), 2);
    ASSERT_EQ(q.dequeue(), 2);
    ASSERT_TRUE(q.isEmpty());
}

TEST(QueueTest, DequeueEmptyThrows) {
    Queue q;
    q.enqueue(13);
    q.enqueue(223);
    q.enqueue(223);
    q.enqueueAt(0, 45);
    ASSERT_EQ(q.size(), 4);
    ASSERT_EQ(q.front(), 45);
    q.enqueueAt(4, 34);
    ASSERT_EQ(q.back(), 34);
    ASSERT_EQ(q.size(), 5);
    q.enqueueAt(2, 12);
    ASSERT_EQ(q.size(), 6);
}

TEST(QueueTest, EnqueueAt) {
    Queue q;
    EXPECT_THROW(q.dequeue(), const char*);
    EXPECT_THROW(q.front(), const char*);
    EXPECT_THROW(q.back(), const char*);
}

TEST(BinaryTreeTest, InsertSearch) {
    BinaryTree t;
    t.insert(5);
    t.insert(3);
    t.insert(7);
    EXPECT_TRUE(t.search(3));
    EXPECT_TRUE(t.search(7));
    EXPECT_FALSE(t.search(9));
}

TEST(BinaryTreeTestm, RemoveTwoChildren) {
    BinaryTree tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(20);
    tree.insert(40);
    tree.insert(35);  
    
    tree.remove(30); 
    EXPECT_FALSE(tree.search(30));
    ASSERT_EQ(tree.size(), 4);
}

TEST(BinaryTreeTest, RemoveRightChild) {
    BinaryTree tree;
    tree.insert(10);
    tree.insert(20);
    tree.insert(30);
    
    tree.remove(20);  
    
    EXPECT_FALSE(tree.search(20));
    EXPECT_TRUE(tree.search(30));
    ASSERT_EQ(tree.size(), 2);
}

TEST(BinaryTreeTest, RemoveLeftChild) {
    BinaryTree tree;
    tree.insert(30);
    tree.insert(20);
    tree.insert(10);
    
    tree.remove(20);  
    
    EXPECT_FALSE(tree.search(20));
    EXPECT_TRUE(tree.search(10));
    ASSERT_EQ(tree.size(), 2);
}


TEST(BinaryTreeTest, InorderTraversal) {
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
    ASSERT_EQ(buffer.str(), "20 30 40 50 70 \n");
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}