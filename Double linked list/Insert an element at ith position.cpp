// Linked-list
// new node add at postionn 3.
#include <iostream> 
using namespace std;

struct node
{
    int data ;
    node* next;
    node* prev;

};

int main()
{
    node* first = new node();
    node* second = new node();
    node* third = new node();
    
    
    first-> data = 10;
    first-> next = second;
    first-> prev = NULL;
    
    second-> data = 20;
    second-> next = third;
    second-> prev = first;

    third-> data = 40;
    third-> next = NULL;
    third-> prev = second;
    
    node*head = first;
    node*temp = head;
   
    // new node which add at position 3.
    
    node* n = new node();
    n-> data = 30;
    n-> next = NULL;
    n-> prev = NULL;

    int count = 2;
    while(count == 2)
    {
        temp = temp->next;
        count++;
    }

    n->next = temp->next ;
    temp->next->prev = n; 
    temp->next = n;
    n->prev = temp;
    
    
    temp = head;
    
    while(temp!=NULL)
    {
        cout<< temp->data<< endl;
        temp= temp->next;
    }
    temp = first;
    return 0;
}