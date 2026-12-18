
#include <iostream>
using namespace std;

class Node
{
private:
    int data;
    Node *next;
    Node *head = NULL;

public:
    Node(int value)
    {
        this->data = value;
        this->next = NULL;
    }

    bool isEmpty()
    {
        return head == NULL;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "The Linked List is Empty" << endl;
            return;
        }

        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    void addAtLast(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = newNode;
            return;
        }

        Node *trav = head;

        while (trav->next != NULL)
        {
            trav = trav->next;
        }

        trav->next = newNode;
    }

    void addAtFirst(int val)
    {
        Node *newNode = new Node(val);

        newNode->next = head;
        head = newNode;
    }

    void addAtPosition(int val, int position)
    {
        // Position is 1-based.
        // Position <= 1 means insert at the beginning.
        if (head == NULL || position <= 1)
        {
            addAtFirst(val);
            return;
        }

        Node *trav = head;

        // Stop at the node before the requested position.
        // If the position exceeds the list length, trav
        // stops at the last node, so insertion appends.
        for (int i = 1;
             i < position - 1 && trav->next != NULL;
             i++)
        {
            trav = trav->next;
        }

        Node *newNode = new Node(val);

        newNode->next = trav->next;
        trav->next = newNode;

        // BUG FIX:
        // Previously, addAtLast() could be called inside
        // the loop without returning. The function could
        // then insert another node using newNode.
        // This could also leak the allocated newNode.
    }

    void deleteAtFirst()
    {
        if (isEmpty())
        {
            cout << "The Linked List is Empty" << endl;
            return;
        }

        Node *temp = head;
        head = head->next;
        delete temp;
    }

    void deleteAtLast()
    {
        cout << "Deleting using single pointer" << endl;

        if (head == NULL)
        {
            cout << "The Linked List is Empty" << endl;
            return;
        }

        Node *trav = head;

        if (trav->next == NULL)
        {
            delete trav;
            head = NULL;
            return;
        }

        while (trav->next->next != NULL)
        {
            trav = trav->next;
        }

        delete trav->next;
        trav->next = NULL;
    }

    void deleteAtLastUsingDoublePointer()
    {
        cout << "Deleting using two pointers" << endl;

        if (head == NULL)
        {
            cout << "The Linked List is Empty" << endl;
            return;
        }

        Node *trav = head;
        Node *temp = NULL;

        if (trav->next == NULL)
        {
            delete trav;
            head = NULL;
            return;
        }

        while (trav->next != NULL)
        {
            temp = trav;
            trav = trav->next;
        }

        temp->next = NULL;
        delete trav;
    }

    void deleteAtPositionUsingTwoPointers(int position)
    {
        cout << "Deleting at position using two pointers"
             << endl;

        if (head == NULL)
        {
            cout << "Linked List is Empty" << endl;
            return;
        }

        if (position <= 1)
        {
            deleteAtFirst();
            return;
        }

        Node *trav = head;
        Node *temp = NULL;

        // BUG FIX:
        // Previously, trav could become NULL when position
        // exceeded the list length. Accessing trav->next
        // afterward would cause a crash.
        for (int i = 1; i < position && trav != NULL; i++)
        {
            temp = trav;
            trav = trav->next;
        }

        if (trav == NULL)
        {
            cout << "Invalid position" << endl;
            return;
        }

        temp->next = trav->next;
        delete trav;
    }

    void deleteAtPosition(int position)
    {
        cout << "Deleting at position using single pointer"
             << endl;

        if (head == NULL)
        {
            cout << "Linked List is Empty" << endl;
            return;
        }

        if (position <= 1)
        {
            deleteAtFirst();
            return;
        }

        Node *trav = head;

        // Stop at the node immediately before the target.
        // Check trav->next to prevent traversing past the end.
        for (int i = 1;
             i < position - 1 && trav->next != NULL;
             i++)
        {
            trav = trav->next;
        }

        // BUG FIX:
        // If trav->next is NULL, the requested position
        // does not exist. Never dereference it.
        if (trav->next == NULL)
        {
            cout << "Invalid position" << endl;
            return;
        }

        // BUG FIX:
        // Previously, the code updated trav->next first,
        // moved trav to the next node, and deleted that node.
        // This deleted the WRONG node.
        // Save the target node before changing any pointers.
        Node *temp = trav->next;
        trav->next = temp->next;
        delete temp;
    }

    // Release all remaining dynamically allocated nodes.
    void clear()
    {
        while (head != NULL)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main()
{
    Node *list = new Node(0);

    list->addAtFirst(10);
    list->addAtLast(20);
    list->addAtFirst(30);
    list->addAtLast(40);
    list->addAtLast(50);
    list->addAtPosition(60, 3);
    list->addAtPosition(70, 1);
    list->addAtLast(80);
    list->addAtLast(90);
    list->addAtLast(100);

    list->display();

    list->deleteAtLast();
    list->display();

    list->deleteAtFirst();
    list->display();

    list->deleteAtPosition(3);
    list->display();

    list->deleteAtPositionUsingTwoPointers(5);
    list->display();

    list->deleteAtLastUsingDoublePointer();
    list->display();

    // BUG FIX / MEMORY MANAGEMENT:
    // The remaining list nodes were never freed.
    // Clear them before deleting the list manager.
    list->clear();
    delete list;

    return 0;
}
