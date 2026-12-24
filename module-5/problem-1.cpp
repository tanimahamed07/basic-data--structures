#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_head(int val, Node *&head)
{
    Node *newnode = new Node(val);

    newnode->next = head;
    head = newnode;
}

void insert_at_tail(int val, Node *&tail)
{
    Node *newnode = new Node(val);
    tail->next = newnode;
    tail = newnode;
}

void insertion_at_specific_position(int val, int position, Node *head)
{
    Node *newnode = new Node(val);

    Node *tmp = head;

    for (int i = 1; i < position; i++)
    {
        tmp = tmp->next;
    }

    newnode->next = tmp->next;
    tmp->next = newnode;
}

int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *c = new Node(40);

    head->next = a;
    a->next = b;
    b->next = c;

    Node *tail = c;
    insert_at_tail(50, tail);

    insert_at_head(5, head);
    insertion_at_specific_position(44, 3, head);

    Node *tmp = head;
    int cnt = 0;

    while (tmp != NULL)
    {
        cnt++;
        cout << tmp->val << endl;
        tmp = tmp->next;
    }

    cout << cnt << endl;

    return 0;
}