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

# Binary Search Tree (BST).
## (a) – Insert an element x.
```

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* insert(node* root, int x)
{
    if (root == NULL)
    {
        node* temp = new node();
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void inorder(node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main()
{
    node* root = NULL;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> x;
        root = insert(root, x);
    }

    cout << "Inorder: ";
    inorder(root);

    return 0;
}
```
<br>

## (b) - Delete an element x.
```

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* insert(node* root, int x)
{
    if (root == NULL)
    {
        node* temp = new node();
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

node* minimum(node* root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

node* deleteNode(node* root, int x)
{
    if (root == NULL)
        return NULL;

    if (x < root->data)
        root->left = deleteNode(root->left, x);

    else if (x > root->data)
        root->right = deleteNode(root->right, x);

    else
    {
        if (root->left == NULL)
        {
            node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL)
        {
            node* temp = root->left;
            delete root;
            return temp;
        }

        node* temp = minimum(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

void inorder(node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main()
{
    node* root = NULL;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> x;
        root = insert(root, x);
    }

    cout << "Enter value to delete: ";
    cin >> x;

    root = deleteNode(root, x);

    cout << "After deletion: ";
    inorder(root);

    return 0;
}
```
<br>

## (c) – Search x, change value to y and place at correct position.
```

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* insert(node* root, int x)
{
    if (root == NULL)
    {
        node* temp = new node();
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

node* minimum(node* root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

node* deleteNode(node* root, int x)
{
    if (root == NULL)
        return NULL;

    if (x < root->data)
        root->left = deleteNode(root->left, x);
    else if (x > root->data)
        root->right = deleteNode(root->right, x);
    else
    {
        if (root->left == NULL)
        {
            node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL)
        {
            node* temp = root->left;
            delete root;
            return temp;
        }

        node* temp = minimum(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

bool search(node* root, int x)
{
    if (root == NULL)
        return false;

    if (root->data == x)
        return true;

    if (x < root->data)
        return search(root->left, x);

    return search(root->right, x);
}

void inorder(node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main()
{
    node* root = NULL;
    int n, x, y;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> x;
        root = insert(root, x);
    }

    cout << "Enter value to search: ";
    cin >> x;

    if (search(root, x))
    {
        cout << "Enter new value: ";
        cin >> y;

        if (search(root, y) && y != x)
            cout << "New value already exists";
        else
        {
            root = deleteNode(root, x);
            root = insert(root, y);
            cout << "Value changed successfully";
        }
    }
    else
    {
        cout << "Element not found";
    }

    cout << "\nInorder: ";
    inorder(root);

    return 0;
}
```
<br>

## (d) – Preorder, Inorder and Postorder.
```

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* insert(node* root, int x)
{
    if (root == NULL)
    {
        node* temp = new node();
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void preorder(node* root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void postorder(node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main()
{
    node* root = NULL;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> x;
        root = insert(root, x);
    }

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}
```
<br>

## (e) – Level-by-Level Traversal.
```

#include <iostream>
#include <queue>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* insert(node* root, int x)
{
    if (root == NULL)
    {
        node* temp = new node();
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void levelOrder(node* root)
{
    if (root == NULL)
        return;

    queue<node*> q;
    q.push(root);

    while (!q.empty())
    {
        node* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->left != NULL)
            q.push(temp->left);

        if (temp->right != NULL)
            q.push(temp->right);
    }
}

int main()
{
    node* root = NULL;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> x;
        root = insert(root, x);
    }

    cout << "Level Order Traversal: ";
    levelOrder(root);

    return 0;
}
```
<br>

## (f) – Find Height of BST.
```

#include <iostream>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* insert(node* root, int x)
{
    if (root == NULL)
    {
        node* temp = new node();
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

int height(node* root)
{
    if (root == NULL)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight)
        return leftHeight + 1;
    else
        return rightHeight + 1;
}

int main()
{
    node* root = NULL;
    int n, x;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> x;
        root = insert(root, x);
    }

    cout << "Height of BST: " << height(root);

    return 0;
}
```
<br>

--END--
