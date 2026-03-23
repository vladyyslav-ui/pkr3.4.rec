#include "circular_list.h"

using namespace std;

void appendNodeRec(Elem*& first, Elem* current, Info value) {
   
    if (current->next == first) {
        Elem* tmp = new Elem;
        tmp->info = value;
        tmp->next = first;
        current->next = tmp; 
        return;
    }
   
    appendNodeRec(first, current->next, value);
}

void printListRec(Elem* first, Elem* current) {
    cout << current->info << " ";
    if (current->next == first) return;

    printListRec(first, current->next);
}

int getListLengthRec(Elem* first, Elem* current) {
    if (current->next == first) return 1;
    return 1 + getListLengthRec(first, current->next);
}

void deleteFollowingTargetRec(Elem*& first, Elem* current, Info targetValue, int countLeft) {
    if (countLeft <= 0 || first == NULL) return;

    if (countLeft == 1 && first->next == first) {
        if (first->info == targetValue) {
            delete first;
            first = NULL;
        }
        return;
    }

    if (current->info == targetValue) {
        Elem* nodeToDelete = current->next;

        if (nodeToDelete == first) {
            first = nodeToDelete->next;
        }

        current->next = nodeToDelete->next;
        delete nodeToDelete;

        deleteFollowingTargetRec(first, current->next, targetValue, countLeft - 1);
    }
    else {
        deleteFollowingTargetRec(first, current->next, targetValue, countLeft - 1);
    }
}

void deleteListRec(Elem*& first, Elem* current) {
    Elem* nextNode = current->next;
    delete current;

    if (nextNode == first) {
        first = NULL;
        return;
    }
    deleteListRec(first, nextNode);
}


void appendNode(Elem*& first, Info value) {
    if (first == NULL) {
        first = new Elem;
        first->info = value;
        first->next = first;
        return;
    }
    appendNodeRec(first, first, value);
}

void printList(Elem* first) {
    if (first == NULL) {
        cout << "Список порожній." << endl;
        return;
    }
    printListRec(first, first);
    cout << endl;
}

int getListLength(Elem* first) {
    if (first == NULL) return 0;
    return getListLengthRec(first, first);
}

void deleteFollowingTarget(Elem*& first, Info targetValue) {
    if (first == NULL) return;
    int len = getListLength(first);
    deleteFollowingTargetRec(first, first, targetValue, len);
}

void deleteList(Elem*& first) {
    if (first == NULL) return;
    deleteListRec(first, first);
}