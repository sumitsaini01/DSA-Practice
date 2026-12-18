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

    void deleteAtFirst()
    {
        if (head == NULL)
        {
            cout << "The Linked List is Empty" << endl;
        }
        else if (head == tail)
        {
            delete head;
            head = NULL;
            tail = NULL;
        }
        else
        {
            Node *temp = head;
            head = head->next;
            delete temp;
        }
    }

    void deleteAtLast()
    {
        if (head == NULL)
        {
            cout << "The Linked List is Empty" << endl;
        }
        else if (head == tail)
        {
            delete head;
            head = NULL;
            tail = NULL;
        }
        else
        {
            Node *temp = head;
            while (temp->next != tail)
            {
                temp = temp->next;
            }
            delete tail;
            tail = temp;
            tail->next = NULL;
        }
    }

    void display(){
        if(head == NULL){
            cout<<"The Linked List is Empty"<<endl;
        }
        else{
            Node* temp = head;
            while(temp != NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }
    }
};


int main()
{
    Node *list = new Node(0);

    list->addAtFirst(10);
    list->addAtlast(20);
    list->addAtFirst(30);
    list->addAtlast(40);
    list->addAtlast(50);

    list->display();

    list->deleteAtLast();
    list->display();

    list->deleteAtFirst();
    list->display();

    return 0;
}