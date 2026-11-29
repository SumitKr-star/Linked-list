
#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
};

int main()
{
    node* first = new node();
    node* second = new node();

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = first;

    node* tail = second;

    // Insert at back
    node* n = new node();

    n->data = 30;
    n->next = tail->next;

    tail->next = n;
    tail = n;

    // Display
    node* temp = tail->next;

    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    while (temp != tail->next);

    return 0;
}
