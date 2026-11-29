
#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
};

int main()
{
    // First circular linked list
    node* first = new node();
    node* second = new node();

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = first;

    node* tail1 = second;

    // Second circular linked list
    node* third = new node();
    node* fourth = new node();

    third->data = 30;
    third->next = fourth;

    fourth->data = 40;
    fourth->next = third;

    node* tail2 = fourth;

    // Concatenate
    node* head1 = tail1->next;
    node* head2 = tail2->next;

    tail1->next = head2;
    tail2->next = head1;

    tail1 = tail2;

    // Display
    node* temp = tail1->next;

    do
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    while (temp != tail1->next);

    return 0;
}
