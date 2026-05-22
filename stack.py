class Stack:
    def __init__(self):
        self._items = []

    def push(self, value):
        """Добавляет элемент на вершину стека"""
        self._items.append(value)

    def pop(self):
        """Удаляет и возвращает верхний элемент"""
        if self.is_empty():
            raise IndexError("pop from empty stack")
        return self._items.pop()

    def top(self):
        """Возвращает верхний элемент без удаления"""
        if self.is_empty():
            raise IndexError("top from empty stack")
        return self._items[-1]

    def is_empty(self):
        """Проверяет, пуст ли стек"""
        return len(self._items) == 0

    def size(self):
        """Возвращает количество элементов"""
        return len(self._items)

    def clear(self):
        """Очищает стек"""
        self._items.clear()