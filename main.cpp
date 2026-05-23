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

void useStack(Stack &s){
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
                case '1': cout << "Введите число: "; cin >> val; s.push(val); break;
                case '2': s.pop(); break;
                case '3': cout << "Вершина: " << s.top() << endl; break;
                case '4': cout << "Размер: " << s.size() << endl; break;
                case '5': s.print(); break; 
                case '6': s.clear(); break;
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

void useQueue(Queue &q){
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
                case '1': cout << "Введите число: "; cin >> val; q.push(val); break;
                case '2': q.pop(); break;
                case '3': cout << "Элемент в начале: " << q.front() << endl; break;
                case '4': cout << "Элемент в конце: " << q.back() << endl; break;
                case '5': q.print(); break;
                case '6': cout << "Размер: " << q.size() << endl; break;
                case '7': q.clear(); break;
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

void useBinaryTree(BinaryTree &t){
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
                case '1': cout << "Введите число: "; cin >> val; t.insert(val); break;
                case '2': cout << "Введите число для удаления: "; cin >> val; t.remove(val); break;
                case '3': t.inorder(); break;
                case '4': t.printTree(); break;
                case '5': cout << "Введите число: "; cin >> val; cout << (t.search(val)? "Элемент найден\n" : "Элемент не найден\n"); break;
                case '6': cout << "Размер: " << t.size() << endl; break;
                case '7': t.clear(); break;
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
    Stack s;
    Queue q;
    BinaryTree t;
    char choice;
    while (true) {
        printMenu();
        cout << "\nВаш выбор: ";
        cin >> choice;
        cin.ignore(1000, '\n');
        switch(choice) {
            case '0': return 0;
            case '1': useStack(s); break;
            case '2': useQueue(q); break;
            case '3': useBinaryTree(t); break;
            default: cout << "Неверный ввод\n";
        }
    }

    return 0;
}