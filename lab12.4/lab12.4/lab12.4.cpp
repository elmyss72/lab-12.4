#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createList() {
    Node* n1 = new Node{ 1, nullptr };
    Node* n2 = new Node{ 5, nullptr };
    Node* n3 = new Node{ 3, nullptr };
    Node* n4 = new Node{ 5, nullptr };
    Node* n5 = new Node{ 9, nullptr };

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n1; 

    return n1;
}

void printList(Node* head) {
    if (!head) return;

    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

bool hasDuplicates(Node* head) {
    if (!head) return false;

    Node* current = head;

    do {
        Node* runner = current->next;

        while (runner != head) {
            if (runner->data == current->data)
                return true;

            runner = runner->next;
        }

        current = current->next;

    } while (current != head);

    return false;
}

void deleteList(Node* head) {
    if (!head) return;

    Node* current = head->next;

    while (current != head) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;
}

#ifndef UNIT_TESTING
int main() {
    Node* head = createList();

    cout << "List: ";
    printList(head);

    if (hasDuplicates(head))
        cout << "There are duplicate elements" << endl;
    else
        cout << "No duplicates found" << endl;

    deleteList(head);

    return 0;
}
#endif