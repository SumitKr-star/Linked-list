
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

    int x = 20;

    node* temp = tail->next;
    node* prev = tail;

    do
    {
        if (temp->data == x)
        {
            if (temp == tail)
                tail = prev;

            prev->next = temp->next;

            delete temp;
            break;
        }

        prev = temp;
        temp = temp->next;

    }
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

    int x = 20;

    node* temp = tail->next;

    do
    {
        if (temp->data == x)
        {
            cout << "Element found\n";
            cout << "Pointer: " << temp;

            return 0;
        }

        temp = temp->next;

    }
    while (temp != tail->next);

    cout << "Element not found";

    return 0;
}
