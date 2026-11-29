# Implement a Stack as an ADT Using Arrays.
```

#include <iostream>
using namespace std;

int main()
{
    int stack[5];
    int top = -1;

    // Push operation
    top++;
    stack[top] = 10;

    top++;
    stack[top] = 20;

    top++;
    stack[top] = 30;

    // Display stack
    cout << "Stack elements: ";

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << " ";
    }

    // Peek operation
    cout << "\nTop element: ";
    cout << stack[top];

    // Pop operation
    cout << "\nDeleted element: ";
    cout << stack[top];

    top--;

    // Display after deletion
    cout << "\nAfter Pop: ";

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << " ";
    }

    return 0;
}
```
<br>

# (a). Evaluate Postfix Expression Using Stack.
```

#include <iostream>
using namespace std;

int main()
{
    int stack[50];
    int top = -1;

    char exp[] = "23+";

    int i = 0;

    while (exp[i] != '\0')
    {
        // If operand
        if (exp[i] >= '0' && exp[i] <= '9')
        {
            stack[++top] = exp[i] - '0';
        }

        // If operator
        else
        {
            int b = stack[top--];
            int a = stack[top--];

            int result;

            if (exp[i] == '+')
                result = a + b;

            else if (exp[i] == '-')
                result = a - b;

            else if (exp[i] == '*')
                result = a * b;

            else if (exp[i] == '/')
                result = a / b;

            stack[++top] = result;
        }

        i++;
    }

    cout << "Postfix Result: " << stack[top];

    return 0;
}
```
<br>

# (b). Evaluate Prefix Expression Using Stack.
```

#include <iostream>
using namespace std;

int main()
{
    int stack[50];
    int top = -1;

    char exp[] = "+23";

    int i = 0;

    // Find last position
    while (exp[i] != '\0')
    {
        i++;
    }

    i--;

    // Scan right to left
    while (i >= 0)
    {
        // If operand
        if (exp[i] >= '0' && exp[i] <= '9')
        {
            stack[++top] = exp[i] - '0';
        }

        // If operator
        else
        {
            int a = stack[top--];
            int b = stack[top--];

            int result;

            if (exp[i] == '+')
                result = a + b;

            else if (exp[i] == '-')
                result = a - b;

            else if (exp[i] == '*')
                result = a * b;

            else if (exp[i] == '/')
                result = a / b;

            stack[++top] = result;
        }

        i--;
    }

    cout << "Prefix Result: " << stack[top];

    return 0;
}
```
<br>

# Queue Using Circular Array.
```
#include <iostream>
using namespace std;

#define SIZE 5

int main()
{
    int arr[SIZE];

    int front = -1;
    int rear = -1;

    int choice, x;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Display";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                // Enqueue
                cout << "Enter element: ";
                cin >> x;

                if ((rear + 1) % SIZE == front)
                {
                    cout << "Queue Overflow";
                }
                else
                {
                    if (front == -1)
                    {
                        front = 0;
                    }

                    rear = (rear + 1) % SIZE;

                    arr[rear] = x;

                    cout << "Element inserted";
                }

                break;
            }

            case 2:
            {
                // Dequeue
                if (front == -1)
                {
                    cout << "Queue Underflow";
                }
                else
                {
                    cout << "Deleted element: "
                         << arr[front];

                    if (front == rear)
                    {
                        front = rear = -1;
                    }
                    else
                    {
                        front = (front + 1) % SIZE;
                    }
                }

                break;
            }

            case 3:
            {
                // Display
                if (front == -1)
                {
                    cout << "Queue is empty";
                }
                else
                {
                    int i = front;

                    cout << "Queue elements: ";

                    while (true)
                    {
                        cout << arr[i] << " ";

                        if (i == rear)
                            break;

                        i = (i + 1) % SIZE;
                    }
                }

                break;
            }

            case 4:
                cout << "Exit";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 4);

    return 0;
}
```
<br>

# Queue Using Circular Linked list.
```

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* next;
};

int main()
{
    node* rear = NULL;
    int choice, x;

    while (true)
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Display";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                cout << "Enter value: ";
                cin >> x;

                node* temp = new node();
                temp->data = x;

                if (rear == NULL)
                {
                    rear = temp;
                    rear->next = rear;
                }
                else
                {
                    temp->next = rear->next;
                    rear->next = temp;
                    rear = temp;
                }

                cout << "Element inserted";
                break;
            }

            case 2:
            {
                if (rear == NULL)
                {
                    cout << "Queue is Empty";
                }
                else
                {
                    node* front = rear->next;

                    cout << "Deleted element: " << front->data;

                    if (front == rear)
                    {
                        rear = NULL;
                    }
                    else
                    {
                        rear->next = front->next;
                    }

                    delete front;
                }

                break;
            }

            case 3:
            {
                if (rear == NULL)
                {
                    cout << "Queue is Empty";
                }
                else
                {
                    node* temp = rear->next;

                    cout << "Queue: ";

                    do
                    {
                        cout << temp->data << " ";
                        temp = temp->next;
                    }
                    while (temp != rear->next);
                }

                break;
            }

            case 4:
                return 0;

            default:
                cout << "Invalid Choice";
        }
    }

    return 0;
}
```
<br>

# 
