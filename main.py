from stack import Stack

def useStack(s):
    choice = input("\nВаш выбор: ").strip()
    try:
        match choice:
            case '1': val = int(input("Введите число: ")); s.push(val) 
            case '2': s.pop(); 
            case '3': print(f"Вершина: {s.top()}") 
            case '4': print(f"Размер: {s.size()}") 
            case '5': s.print() 
            case '6': s.clear(); 
            case 'h': 
                print("\nКоманды для работы со стеком:\n"
                        "1. Добавить элемент\n"
                        "2. Удалить последний добавленный элемент\n"
                        "3. Просмотреть вершину\n"
                        "4. Вывести размер\n"
                        "5. Вывести список элементов\n"
                        "6. Очистить\n"
                        "0. Выход")
            case '0': exit(0)
            case _: print("Неверный ввод")
    except IndexError as error:
        print(f"{error}")
    except ValueError:
        print("Ошибка: нужно ввести число")

s = Stack()
print("\nВведите 'h' для помощи")
while True:
    useStack(s)

