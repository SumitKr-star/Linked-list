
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
    node* first = new node();
    node* second = new node();
    node* third = new node();

    first->data = 10;
    first->next = second;
    first->prev = NULL;

    second->data = 20;
    second->next = third;
    second->prev = first;

    third->data = 30;
    third->next = NULL;
    third->prev = second;

    node* head = first;

    // pos = 2;

    node* temp = head;

    int count = 2 ;
    while( count == 2)
    {
        temp = temp->next;
        count++ ;
    }

    // Delete node
    temp->prev->next = temp->next;

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    delete temp;

    // Display
    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
