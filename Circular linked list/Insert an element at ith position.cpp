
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

    second->data = 30;
    second->next = first;

    node* tail = second;
    node* temp = first;

    node* n = new node();

    n->data = 20;
    n->next = NULL;

    n->next = temp->next;
    temp->next = n;

    
    while (temp != tail->next);

    // Display
    temp = tail->next;

    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    while (temp != tail->next);

    return 0;
}
