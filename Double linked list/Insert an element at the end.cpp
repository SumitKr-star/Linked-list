// Linked-list
#include <iostream> 
using namespace std;

struct node
{
    int data ;
    node* next ;
    node* prev ;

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
    second-> next = third;
    second->prev = first;

    third-> data = 30;
    third-> next = NULL;
    third->prev = second;

    node*head = first;
    node*temp = first;

    if (head == NULL)  // check list is empty
    {
        cout<< "list is empty" ;
    }
    
    head = temp;

    while ( temp !=NULL)  // print all nodes values
    {
       cout<< temp->data<< " " ;
       temp = temp-> next;
    }
    cout << "\nlist after remove last node"<< endl;

    temp = first ;  // then return pointer to first node

   
   
    
    while ( temp->next->next !=NULL) // reached second last node 
    {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL; // store the NULL to second last node.

    temp = head;  // return pointer to head node

    while ( temp !=NULL)
    {
       cout<< temp->data<< " " ;
       temp = temp-> next;
    }
    temp = head;
    return 0;
}




 