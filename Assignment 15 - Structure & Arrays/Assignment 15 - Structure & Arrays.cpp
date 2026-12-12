// Nathan
// Ouk
// 0834524@my.msjc.edu
// 12/12/26
// Assignment 15 - Structure & Arrays.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Assignment 15 - Construct functionality to create a simple ToDo lit using structs and arrays.
//


#include "ToDo.h"
#include <iostream>
#include <string>

using namespace std;

MyToDo ToDoList[10];
int nextIndex = 0;

int main()
{
    MyToDo todo1 = { "Dr. Appointment", "5/12/2026", 1 };
    MyToDo todo2 = { "Groceries", "5/13/2026", 5 };
    MyToDo todo3 = { "Homework", "5/22/2026", 2 };
    MyToDo todo4 = { "Bills", "5/13/2026", 3 };

    addToList(todo1);
    addToList(todo2);
    addToList(todo3);
    addToList(todo4);

    cout << "My ToDo List" << endl;
    printToDo();

    cout << "\nPriority 1:" << endl;
    printByPriority(1);

    cout << "\nPriority 5:" << endl;
    printByPriority(5);

    cout << "\nPriority 10:" << endl;
    printByPriority(10);

    return 0;
}

bool addToList(MyToDo todo)
{
    if (nextIndex < 10)
    {
        ToDoList[nextIndex] = todo;
        nextIndex++;
        return true;
    }

    return false;
}

bool addToList(string description, string date, int priority)
{
    MyToDo todo;

    todo.description = description;
    todo.dueDate = date;
    todo.priority = priority;

    return addToList(todo);
}

void printByPriority(int priority)
{
    bool found = false;

    for (int i = 0; i < nextIndex; i++)
    {
        if (ToDoList[i].priority == priority)
        {
            cout << "Description: " << ToDoList[i].description << endl;
            cout << "Due Date: " << ToDoList[i].dueDate << endl;
            cout << "Priority: " << ToDoList[i].priority << endl;

            found = true;
        }
    }

    if (found == false)
    {
        cout << "No item found with the given priority:" << endl;
    }
}

void printToDo()
{
    for (int i = 0; i < nextIndex; i++)
    {
        cout << "Description: " << ToDoList[i].description << endl;
        cout << "Due Date: " << ToDoList[i].dueDate << endl;
        cout << "Priority: " << ToDoList[i].priority << endl;
        cout << "-------------------" << endl;
    }
}
