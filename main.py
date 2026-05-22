from stack import Stack

def main():
    s = Stack()
    print("Команды: push <число>, pop, top, size, clear, exit")
    while True:
        cmd = input("> ").strip().split()
        if not cmd:
            continue
        command = cmd[0].lower()
        
        if command == "push" and len(cmd) == 2:
            try:
                value = int(cmd[1])
                s.push(value)
                print(f"Добавлено: {value}")
            except ValueError:
                print("Ошибка: число должно быть целым")
        
        elif command == "pop":
            try:
                print(f"Удалено: {s.pop()}")
            except IndexError:
                print("Стек пуст")
        
        elif command == "top":
            try:
                print(f"Верхний элемент: {s.top()}")
            except IndexError:
                print("Стек пуст")
        
        elif command == "size":
            print(f"Размер: {s.size()}")
        
        elif command == "clear":
            s.clear()
            print("Стек очищен")
        
        elif command == "exit":
            print("До свидания!")
            break
        
        else:
            print("Неизвестная команда. Используйте: push <число>, pop, top, size, clear, exit")

if __name__ == "__main__":
    main()