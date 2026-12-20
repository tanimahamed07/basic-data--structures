#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
};
main()
{
    Node a, b, c;
    a.val = 10;
    b.val = 20;
    b.val = 30;

    a.next = &b;
    b.next = &c;
    c.next = NULL;

    cout << a.val << endl;
    cout << (*a.next).val << endl;

    return 0;
}