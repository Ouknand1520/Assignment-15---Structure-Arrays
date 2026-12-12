#ifndef TODO_H
#define TODO_H

#include <string>
using namespace std;

struct MyToDo
{
    string description;
    string dueDate;
    int priority;
};

bool addToList(MyToDo todo);
bool addToList(string description, string date, int priority);
void printByPriority(int priority);
void printToDo();

#endif