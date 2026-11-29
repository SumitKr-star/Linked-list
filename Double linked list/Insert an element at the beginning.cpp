// Linked-list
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
    first->prev = NULL;
    
    second-> data = 20;
    second-> next = NULL;
    second-> prev = first;

    node*head = first;
    
    // new node
    third-> data = 30;
    third-> next = NULL;
    third-> prev = NULL;
    
    third->next = head;
    head->prev = third;

    head = third ;
    
    node*temp = head;
    while ( temp!=NULL)
    {
       cout<< temp->data<< " " ;
        temp = temp-> next;
    }
    return 0;


}