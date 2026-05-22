#define BOOST_TEST_MODULE DataStructuresTests
#define BOOST_TEST_DYN_LINK                 // Обязательно добавьте этот макрос
#include <boost/test/unit_test.hpp> 
#include "stack.h"
#include "queue.h"
#include "binaryTree.h"

// ==========================================
// ТЕСТЫ ДЛЯ СТЕКА (Stack)
// ==========================================
BOOST_AUTO_TEST_SUITE(StackTests)

// Тест 1: Базовые операции стека
BOOST_AUTO_TEST_CASE(BasicOperations) {
    Stack s;
    BOOST_CHECK_EQUAL(s.size(), 0);
    
    s.push(10);
    s.push(20);
    BOOST_CHECK_EQUAL(s.size(), 2);
    BOOST_CHECK_EQUAL(s.top(), 20); // Последний вошел — первый вышел
    
    s.pop();
    BOOST_CHECK_EQUAL(s.top(), 10);
    BOOST_CHECK_EQUAL(s.size(), 1);
}

// Тест 2: Граничный случай — удаление из пустого стека
BOOST_AUTO_TEST_CASE(PopFromEmptyStackThrows) {
    Stack s;
    // BOOST_CHECK_THROW проверяет, что код выбрасывает конкретное исключение.
    // Если у тебя кастомный класс ошибки (например, std::runtime_error), укажи его вместо const char*.
    BOOST_CHECK_THROW(s.pop(), const char*);
    BOOST_CHECK_THROW(s.top(), const char*);
}

// Тест 3: Очистка
BOOST_AUTO_TEST_CASE(ClearStack) {
    Stack s;
    s.push(1);
    s.clear();
    BOOST_CHECK_EQUAL(s.size(), 0);
}

BOOST_AUTO_TEST_SUITE_END() // Конец тестов стека


// ==========================================
// ТЕСТЫ ДЛЯ ОЧЕРЕДИ (Queue)
// ==========================================
BOOST_AUTO_TEST_SUITE(QueueTests)

BOOST_AUTO_TEST_CASE(BasicOperations) {
    Queue q;
    BOOST_CHECK_EQUAL(q.size(), 0);
    
    q.push(10);
    q.push(20);
    BOOST_CHECK_EQUAL(q.size(), 2);
    BOOST_CHECK_EQUAL(q.top(), 10); // Первый вошел — первый вышел (FIFO)
    
    q.pop();
    BOOST_CHECK_EQUAL(q.top(), 20);
}

BOOST_AUTO_TEST_CASE(EmptyQueueThrows) {
    Queue q;
    BOOST_CHECK_THROW(q.pop(), const char*);
}

BOOST_AUTO_TEST_SUITE_END()


// ==========================================
// ТЕСТЫ ДЛЯ БИНАРНОГО ДЕРЕВА (BinaryTree)
// ==========================================
BOOST_AUTO_TEST_SUITE(BinaryTreeTests)

BOOST_AUTO_TEST_CASE(InsertionAndSearch) {
    BinaryTree tree;
    BOOST_CHECK_EQUAL(tree.size(), 0);
    
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    
    BOOST_CHECK_EQUAL(tree.size(), 3);
    // Для булевых значений используем просто BOOST_CHECK
    BOOST_CHECK(tree.search(30)); 
    BOOST_CHECK(tree.search(70));
    BOOST_CHECK(!tree.search(100)); // Граничный случай: поиск отсутствующего
}

BOOST_AUTO_TEST_CASE(Removal) {
    BinaryTree tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    
    tree.remove(30);
    BOOST_CHECK(!tree.search(30));
    
    tree.remove(50);
    BOOST_CHECK(!tree.search(50));
    BOOST_CHECK(tree.search(70));
    BOOST_CHECK_EQUAL(tree.size(), 1);
}

BOOST_AUTO_TEST_SUITE_END()