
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

    // Delete from end
    node* temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->prev->next = NULL;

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
