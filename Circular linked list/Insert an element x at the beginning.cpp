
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

    first->data = 20;
    first->next = second;

    second->data = 30;
    second->next = first;

    node* tail = second;

    // Insert at front
    node* n = new node();

    n->data = 10;
    n->next = tail->next;

    tail->next = n;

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
 