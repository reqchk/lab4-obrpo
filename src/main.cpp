#include "Stack.h"
#include "Queue.h"
#include "BinaryTree.h"
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

void showHelp() {
    cout << "\tСписок команд\n"
         << "push <n>           добавить в стек\n"
         << "pop                снять со стека\n"
         << "top                вершина стека\n"
         << "prints             вывести стек\n"
         << "clears             очистить стек\n"
         << "enqueue <n>        добавить в очередь\n"
         << "enqueueat <i> <n>  добавить в очередь по индексу\n"
         << "dequeue            извлечь из очереди\n"
         << "front              первый элемент в очереди\n"
         << "back               последний элемент в очереди\n"
         << "printq             вывести очередь\n"
         << "clearq             очистить очередь\n"
         << "insert <n>         вставить в дерево\n"
         << "remove <n>         удалить из дерева\n"
         << "inorder            обход дерева (отсортированный)\n"
         << "search <n>         найти в дереве\n"
         << "printb             вывести дерево\n"
         << "clearb             очистить дерево\n"
         << "help               список команд\n"
         << "exit               выход\n";
}

int main() {
    Stack stack;
    Queue queue;
    BinaryTree tree;
    string line;

    cout << "\nВведите 'help' для списка команд.\n";

    while (true) {
        cout << "\n> ";
        if (!getline(cin, line)) break;
        if (line == "exit") break;
        if (line == "help") {
            showHelp();
            continue;
        }

        istringstream iss(line);
        string cmd;
        iss >> cmd;

        if (cmd == "push") {
            int val;
            if (iss >> val) {
                stack.push(val);
                cout << "Добавлено: " << val << "\n";
            } else {
                cout << "Ошибка: push <число>\n";
            }
        }
        else if (cmd == "pop") {
            try {
                cout << "Удалено: " << stack.pop() << "\n";
            } catch (const char* error) {
                cout << error << "\n";
            }
        }
        else if (cmd == "top") {
            try {
                cout << "Вершина: " << stack.top() << "\n";
            } catch (const char* error) {
                cout << error << "\n";
            }
        }
        else if (cmd == "prints") {
            cout << "Стек: "; stack.prints(); 
        }
        else if (cmd == "clears") {
            stack.clears();
            cout << "Стек очищен\n";
        }
        else if (cmd == "enqueueat") {
            int index, val;
            if (iss >> index >> val) {
                try {
                    queue.enqueueAt(index, val);
                    cout << "Добавлено " << val << " на позицию " << index << "\n";
                } catch (const char* error) {
                    cout << error << "\n";
                }
            } else {
                cout << "Ошибка: enqueueat <индекс> <число>\n";
            }
        }
        else if (cmd == "enqueue") {
            int val;
            if (iss >> val) {
                queue.enqueue(val);
                cout << "Добавлено: " << val << "\n";
            } else {
                cout << "Ошибка: enqueue <число>\n";
            }
        }
        else if (cmd == "dequeue") {
            try {
                cout << "Извлечено: " << queue.dequeue() << "\n";
            } catch (const char* error) {
                cout << error << "\n";
            }
        }
        else if (cmd == "front") {
            try {
                cout << "Первый элемент: " << queue.front() << "\n";
            } catch (const char* error) {
                cout << error << "\n";
            }
        }
        else if (cmd == "back") {
            try {
                cout << "Последний элемент: " << queue.back() << "\n";
            } catch (const char* error) {
                cout << error << "\n";
            }
        }
        else if (cmd == "printq") {
            cout << "Очередь: "; queue.printq();
        }
        else if (cmd == "clearq") {
            queue.clearq();
            cout << "Очередь очищена\n";
        }
        else if (cmd == "insert") {
            int val;
            if (iss >> val) {
                tree.insert(val);
                cout << "Вставлено: " << val << "\n";
            } else {
                cout << "Ошибка: insert <число>\n";
            }
        }
        else if (cmd == "remove") {
            int val;
            if (iss >> val) {
                tree.remove(val);
                cout << "Удалено: " << val << "\n";
            } else {
                cout << "Ошибка: remove <число>\n";
            }
        }
        else if (cmd == "inorder") {
            cout << "Обход: "; tree.inorder(); 
        }
        else if (cmd == "search") {
            int val;
            if (iss >> val) {
                if (tree.search(val))
                    cout << val << " найден\n";
                else
                    cout << val << " не найден\n";
            } else {
                cout << "Ошибка: search <число>\n";
            }
        }
        else if (cmd == "printb") {
            cout << "Дерево:\n"; tree.printb();
        }

        else if (cmd == "clearb") {
            tree.clearb();
            cout << "Дерево очищено\n";
        }

        else {
            cout << "Неизвестная команда. Введите 'help' для списка команд.\n";
        }
    }

    return 0;
}