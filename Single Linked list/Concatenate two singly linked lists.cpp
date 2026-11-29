
#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
};

int main()
{
    // First linked list
    node* first = new node();
    node* second = new node();

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = NULL;

    // Second linked list
    node* third = new node();
    node* fourth = new node();

    third->data = 30;
    third->next = fourth;

    fourth->data = 40;
    fourth->next = NULL;

    node* head1 = first;
    node* head2 = third;

    // Concatenate
    node* temp = head1;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head2;

    // Display
    temp = head1;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
