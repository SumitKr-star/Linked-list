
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
    node* third = new node();

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = first;

    node* tail = third;

    // Delete from back
    node* temp = tail->next;

    while (temp->next != tail)
    {
        temp = temp->next;
    }

    temp->next = tail->next;

    delete tail;

    tail = temp;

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
