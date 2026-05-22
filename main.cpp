#include "stack.h"
#include "queue.h"
#include "binaryTree.h"
#include <iostream>

using namespace std;

void printMenu(){
    cout << "\n\tМеню\n"
         << "1. Стек\n"
         << "2. Очередь\n"
         << "3. Бинарное дерево\n"
         << "0. Выход\n";
}

void useStack(Stack &stack){
    char choice; 
    int val;
    cout << "\nВведите 'h' для помощи\n";
    while(true) {
        cout << "\nВаш выбор: ";
        cin >> choice;
        cin.ignore(1000, '\n');
        try{
            switch (choice){
                case '0': return;
                case '1': cout << "Введите число: "; cin >> val; stack.push(val); break;
                case '2': stack.pop(); break;
                case '3': cout << "Вершина: " << stack.top() << endl; break;
                case '4': cout << "Размер: " << stack.size() << endl; break;
                case '5': stack.print(); break; 
                case '6': stack.clear(); break;
                case 'h': 
                cout << "\nКоманды для работы со стеком:\n"
                    << "1. Добавить элемент\n"
                    << "2. Удалить последний добавленный элемент\n"
                    << "3. Просмотреть вершину\n"
                    << "4. Вывести размер\n"
                    << "5. Вывести список элементов\n"
                    << "6. Очистить\n"
                    << "0. Выход\n"; break;
                default: cout << "Неверный ввод\n";
            }
        } catch (const char* error){
            cout << error << endl;
        }
    }
}

void useQueue(Queue &queue){
    char choice; 
    int val;
    cout << "\nВведите 'h' для помощи\n";
    while (true){
        cout << "\nВаш выбор: ";
        cin >> choice;
        cin.ignore(1000, '\n');
        try {
            switch (choice){
                case '0': return;
                case '1': cout << "Введите число: "; cin >> val; queue.push(val); break;
                case '2': queue.pop(); break;
                case '3': cout << "Элемент в начале: " << queue.front() << endl; break;
                case '4': cout << "Элемент в конце: " << queue.back() << endl; break;
                case '5': queue.print(); break;
                case '6': cout << "Размер: " << queue.size() << endl; break;
                case '7': queue.clear(); break;
                case 'h':
                cout << "\nКоманды для работы с очередью\n"
                    << "1. Добавить элемент\n"
                    << "2. Удалить первый элемент\n"
                    << "3. Просмотреть элемент в начале\n"
                    << "4. Просмотреть элемент в конце\n"
                    << "5. Вывести список элементов\n"
                    << "6. Вывести размер\n"
                    << "7. Очистить\n"
                    << "0. Выход\n"; break;
                default: cout << "Неверный ввод\n";
            };
        } catch (const char* error) {
            cout << error << endl;
        }
    }
}

void useBinaryTree(BinaryTree &tree){
    char choice;
    int val;
    cout << "\nВведите 'h' для помощи\n";
    while (true){
        cout << "\nВаш выбор: ";
        cin >> choice;
        cin.ignore(1000, '\n');
        try {
            switch (choice){
                case '0': return;
                case '1': cout << "Введите число: "; cin >> val; tree.insert(val); break;
                case '2': cout << "Введите число для удаления: "; cin >> val; tree.remove(val); break;
                case '3': tree.inorder(); break;
                case '4': tree.printTree(); break;
                case '5': cout << "Введите число: "; cin >> val; cout << (tree.search(val)? "Элемент найден\n" : "Элемент не найден\n"); break;
                case '6': cout << "Размер: " << tree.size() << endl; break;
                case '7': tree.clear(); break;
                case 'h':
                cout << "\nКоманды для работы с бинарным деревом\n"
                    << "1. Добавить элемент\n"
                    << "2. Удалить элемент\n"
                    << "3. Вывести элементы в отсортированном виде\n"
                    << "4. Вывести дерево\n"
                    << "5. Проверить наличие элемента в дереве\n"
                    << "6. Вывести размер\n"
                    << "7. Очистить\n"
                    << "0. Выход\n"; break;
                default: cout << "Неверный ввод\n";
            };
        } catch (const char* error) {
            cout << error << endl;
        }
    }
}

int main(){
    setlocale(LC_ALL,"ru_RU.UTF-8");
    Stack stack;
    Queue queue;
    BinaryTree tree;
    char choice;
    while (true) {
        printMenu();
        cout << "\nВаш выбор: ";
        cin >> choice;
        cin.ignore(1000, '\n');
        switch(choice) {
            case '0': return 0;
            case '1': useStack(stack); break;
            case '2': useQueue(queue); break;
            case '3': useBinaryTree(tree); break;
            default: cout << "Неверный ввод\n";
        }
    }

    return 0;
}