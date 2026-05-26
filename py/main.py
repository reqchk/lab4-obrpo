from stack import Stack

def showHelp():
    print("\tСписок команд\n"
            "push <n>  добавить в стек\n"
            "pop       снять со стека\n"
            "top       вершина стека\n"
            "print     вывести стек\n"
            "clear     очистить стек\n"
            "help      список команд\n"
            "exit      выход")
def main():
    s = Stack()
    print("\nВведите 'help' для списка команд.")
    while True:
        try:
            line = input("\n> ").strip().lower()
            
            if not line:
                continue

            if line == "help":
                showHelp()
            
            elif line == "exit":
                break 

            elif line.startswith("push"): 
                try:
                    numPart = line.replace("push", "").strip() 
                    val = int(numPart)
                    s.push(val)
                    print(f"Добавлено: {val}")
                except ValueError:
                    print("Ошибка: push <число>")

            elif line == "pop":
                removed = s.pop()
                print(f"Удалено: {removed}")

            elif line == "top":
                print(f"Вершина: {s.top()}")

            elif line == "print":
                print("Стек: ", end = "") 
                s.print()

            elif line == "clear":
                s.clear()
                print("Стек очищен")

            else:
                print(f"Неизвестная команда. Введите 'help' для списка команд.")

        except IndexError as error:
            print(f"Ошибка: {error}")
       

if __name__ == "__main__":
    main()