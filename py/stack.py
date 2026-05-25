class Stack:
    def __init__(self):
        self._items = []

    def push(self, val):
        self._items.append(val)

    def isEmpty(self) -> bool:
        return len(self._items) == 0

    def pop(self) -> int:
        if self.isEmpty():
            raise IndexError("Стек пуст")
        return self._items.pop()  

    def top(self) -> int:
        if self.isEmpty():
            raise IndexError("Стек пуст")
        return self._items[-1]

    def size(self) -> int:
        return len(self._items)

    def clear(self):
        self._items.clear()

    def print(self):
        if self.isEmpty():
            print("Стек пуст")
            return
        for i in reversed(self._items):
            print(i, end=" ")
        print()