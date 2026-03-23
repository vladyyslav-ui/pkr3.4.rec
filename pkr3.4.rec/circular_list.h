#pragma once
#ifndef CIRCULAR_LIST_H
#define CIRCULAR_LIST_H

#include <iostream>

typedef int Info;

struct Elem {
    Info info;
    Elem* next;
};

void appendNode(Elem*& first, Info value);
void printList(Elem* first);
int getListLength(Elem* first);
void deleteFollowingTarget(Elem*& first, Info targetValue);
void deleteList(Elem*& first);

#endif