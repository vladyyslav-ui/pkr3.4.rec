
#include <iostream>
#include <Windows.h>
#include "circular_list.h"

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Elem* first = NULL;

    appendNode(first, 5);
    appendNode(first, 10);
    appendNode(first, 15);
    appendNode(first, 10);
    appendNode(first, 20);

    cout << "Сформований кільцевий список: ";
    printList(first);

    Info target;
    cout << "Введіть значення інформаційного поля: ";
    cin >> target;

    deleteFollowingTarget(first, target);

    cout << "Список після вилучення: ";
    printList(first);

    deleteList(first);

    return 0;
}