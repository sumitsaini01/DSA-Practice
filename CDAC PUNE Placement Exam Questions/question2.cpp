#include <iostream>
#include <stack>
#include <vector>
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

    vector<int> nextLargerNodes()
    {

        vector<int> values;
        Node *curr = head;
        while (curr != NULL)
        {
            values.push_back(curr->data);
            curr = curr->next;
        }

        int n = values.size();
        vector<int> ans(n, 0);
        stack<int> st;

        for (int i = 0; i < n; i++)
        {

            while (!st.empty() && values[i] > values[st.top()])
            {
                int prevIndex = st.top();
                ans[prevIndex] = values[i];
                st.pop();
            }

            st.push(i);
        }

        return ans;
    }

    void freeNodes()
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

    list->addAtLast(2);
    list->addAtLast(10);
    list->addAtLast(90);

    vector<int> res = list->nextLargerNodes();
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    cout << endl;

    list->freeNodes();
    delete list;
    return 0;
}