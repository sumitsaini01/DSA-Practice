#include<iostream>
using namespace std;


class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = nullptr;
    }
};

node* sortKLinkedList(node* head, int k) {
    if (!head || !head->next) {
        return head;
    }

    node* sortedHead = nullptr;
    node* sortedTail = nullptr;

    while (head) {
        node* current = head;
        head = head->next;
        current->next = nullptr;

        if (!sortedHead) {
            sortedHead = current;
            sortedTail = current;
        } else {
            if (current->data < sortedHead->data) {
                current->next = sortedHead;
                sortedHead = current;
            } else {
                node* temp = sortedHead;
                while (temp->next && temp->next->data < current->data) {
                    temp = temp->next;
                }
                current->next = temp->next;
                temp->next = current;

                if (!current->next) {
                    sortedTail = current;
                }
            }
        }
    }

    return sortedHead;
}

int main() {
    int k;
    cout << "Enter the value of k: ";
    cin >> k;

    node* head = nullptr;
    node* tail = nullptr;

    cout << "Enter the elements of the linked list (enter -1 to stop):" << endl;
    while (true) {
        int val;
        cin >> val;
        if (val == -1) break;

        node* newNode = new node(val);
        if (!head) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    head = sortKLinkedList(head, k);

    cout << "Sorted linked list:" << endl;
    node* current = head;
    while (current) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;

    return 0;
}