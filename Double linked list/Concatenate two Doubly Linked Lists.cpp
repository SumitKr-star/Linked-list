
#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
    node* prev;
};

int main()
{
    // First linked list
    node* first = new node();
    node* second = new node();

    first->data = 10;
    first->next = second;
    first->prev = NULL;

    second->data = 20;
    second->next = NULL;
    second->prev = first;

    // Second linked list
    node* third = new node();
    node* fourth = new node();

    third->data = 30;
    third->next = fourth;
    third->prev = NULL;

    fourth->data = 40;
    fourth->next = NULL;
    fourth->prev = third;

    node* head1 = first;
    node* head2 = third;

    // Concatenate
    node* temp = head1;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head2;
    head2->prev = temp;

    // Display
    temp = head1;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
