#include <iostream>
#include <queue>
using namespace std;

class Node
{
public:
    int data;
    Node *head = NULL;
    Node *tail = NULL;
    Node *next;
    Node(int value)
    {
        this->data = value;
        this->next = NULL;
    }

    void addAtFirst(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
            return;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }

    void addAtlast(int val)
    {
        Node *newNode = new Node(val);
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }
};

Node *sortKLinkedList(Node *head, int k)
{
    if (!head || !head->next)
    {
        return head;
    }

    Node *sortedHead = nullptr;
    Node *sortedTail = nullptr;

    while (head)
    {
        Node *current = head;
        head = head->next;
        current->next = nullptr;

        if (!sortedHead)
        {
            sortedHead = current;
            sortedTail = current;
        }
        else
        {
            if (current->data < sortedHead->data)
            {
                current->next = sortedHead;
                sortedHead = current;
            }
            else
            {
                Node *temp = sortedHead;
                while (temp->next && temp->next->data < current->data)
                {
                    temp = temp->next;
                }
                current->next = temp->next;
                temp->next = current;

                if (!current->next)
                {
                    sortedTail = current;
                }
            }
        }
    }

    return sortedHead;
}

Node* sortKLinkedListusingHeap(Node* head, int k) {
    if (!head || !head->next) {
        return head;
    }

    priority_queue<int, vector<int>, greater<int>> minHeap;
    Node* current = head;

    // Push the first k+1 elements into the min-heap
    for (int i = 0; i <= k && current; ++i) {
        minHeap.push(current->data);
        current = current->next;
    }

    Node* newHead = nullptr;
    Node* newTail = nullptr;

    // Extract elements from the min-heap and add them to the sorted list
    while (!minHeap.empty()) {
        int smallest = minHeap.top();
        minHeap.pop();

        Node* newNode = new Node(smallest);
        if (!newHead) {
            newHead = newNode;
            newTail = newNode;
        } else {
            newTail->next = newNode;
            newTail = newNode;
        }

        // If there are more elements in the original list, push the next element into the min-heap
        if (current) {
            minHeap.push(current->data);
            current = current->next;
        }
    }

    return newHead;
}

int main()
{
    Node *list1 = new Node(0);
    list1->addAtFirst(1);
    list1->addAtlast(2);

    Node *list2 = new Node(0);
    list2->addAtFirst(2);
    list2->addAtlast(3);

    Node*list3 = new Node(0);
    list3->addAtFirst(4);
    list3->addAtlast(5);

    Node*list4 = new Node(0);
    list4->addAtFirst(6);
    list4->addAtFirst(7);

    Node* NewHead = sortKLinkedListusingHeap( list1 , 4);

    return 0;
}