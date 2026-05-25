import pytest
from stack import Stack

def test_BasicOperations():
    s = Stack()
    assert s.size() == 0
    s.push(14)
    s.push(22)
    assert s.size() == 2
    assert s.top() == 22
    assert s.pop() == 22
    assert s.top() == 14
    assert s.size() == 1

def test_Throws():
    s = Stack()
    with pytest.raises(IndexError, match="Стек пуст"):
        s.pop()

    with pytest.raises(IndexError, match="Стек пуст"):
        s.top()

def test_Clear():
    s = Stack()
    s.push(34)
    s.clear()
    assert s.size() == 0
    assert s.isEmpty() is True
    
def test_Print(capsys):
    s = Stack()
    s.print()

    captured = capsys.readouterr()
    assert captured.out == "Стек пуст\n"

    s.push(199)
    s.push(255)
    s.print() 
    
    captured = capsys.readouterr()
    assert captured.out == "255 199 \n"
