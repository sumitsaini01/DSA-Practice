#include <iostream>
using namespace std;

class Node
{
private:
    int data;
    Node *head = NULL;
    Node *tail = NULL;
    Node *next;

public:
    Node(int value)
    {
        this->data = value;
        this->next = NULL;
    }

    void display()
    {
        if (head == NULL)
        {
            cout << "The Linked List is Empty" << endl;
            return;
        }

        Node *temp = head;

        do
        {
            cout << temp->data << " ";
            temp = temp->next;

        } while (temp != head);
        // BUG FIX:
        // In a circular linked list, the last node points
        // back to head instead of NULL.
        // Therefore, temp != NULL would cause an infinite loop.
        // Stop when temp reaches head again.

        cout << endl;
    }

    void addAtLast(int val)
    {
        Node *newNode = new Node(val);
        Node *temp = head;
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            newNode->next = head; // Point the new node to itself
        }
        else
        {

            while (temp->next != head)
            {
                temp = temp->next;
            }
            newNode->next = head;
            temp->next = newNode;
        }
    }

    void addAtLastusingTail(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            newNode->next = head;
        }
        else
        {
            tail->next = newNode;
            newNode->next = head;
            tail = newNode;
        }
    }

    void addAtFirstversion1(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            newNode->next = head;
        }
        else
        {
            newNode->next = head;
            head = newNode;
            tail->next = head; // Update tail's next to point to the new head
        }
    }

    void addAtFirstversion2(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            newNode->next = head;
        }
        else
        {
            addAtLastusingTail(val);
            head = newNode;
        }
    }

    void addAtPosition(int val, int Position)
    {
        Node* newNode = new Node(val);
        if(head ==NULL || Position <= 1){
            addAtFirstversion1(val);
        }
        else {
            
        }
    }

};