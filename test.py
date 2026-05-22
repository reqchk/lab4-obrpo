import pytest
from stack import Stack

def test_push_and_top():
    s = Stack()
    s.push(10)
    assert s.top() == 10
    assert s.size() == 1

def test_pop():
    s = Stack()
    s.push(5)
    s.push(7)
    assert s.pop() == 7
    assert s.pop() == 5
    assert s.is_empty()

def test_pop_empty():
    s = Stack()
    with pytest.raises(IndexError, match="pop from empty stack"):
        s.pop()

def test_top_empty():
    s = Stack()
    with pytest.raises(IndexError, match="top from empty stack"):
        s.top()

def test_clear():
    s = Stack()
    s.push(1)
    s.push(2)
    s.clear()
    assert s.is_empty()
    assert s.size() == 0

def test_size():
    s = Stack()
    assert s.size() == 0
    s.push(42)
    assert s.size() == 1
    s.pop()
    assert s.size() == 0