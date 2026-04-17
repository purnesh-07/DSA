Single linked list
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL, *last = NULL, *temp, *new_node;

void create();
void insert_begin();
void insert_end();
void insert_desired();
void delete_begin();
void delete_end();
void delete_desired();
void display();
void search();
void count_nodes();

void main()
{
    int choice;

    while (1)
    {
        printf("\n*******");
        printf("\n1. CREATE");
        printf("\n2. INSERT BEGIN");
        printf("\n3. INSERT END");
        printf("\n4. INSERT DESIRED POSITION");
        printf("\n5. DELETE BEGIN");
        printf("\n6. DELETE END");
        printf("\n7. DELETE DESIRED POSITION");
        printf("\n8. DISPLAY");
        printf("\n9. SEARCH");
        printf("\n10. COUNT NODES");
        printf("\n11. EXIT");
        printf("\n*******");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            create();
            break;

        case 2:
            insert_begin();
            break;

        case 3:
            insert_end();
            break;

        case 4:
            insert_desired();
            break;

        case 5:
            delete_begin();
            break;

        case 6:
            delete_end();
            break;

        case 7:
            delete_desired();
            break;

        case 8:
            display();
            break;

        case 9:
            search();
            break;

        case 10:
            count_nodes();
            break;

        case 11:
            exit(0);
        }
    }
}

void create()
{
    int n, i;
    printf("\nEnter the no of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        new_node = (struct node *)malloc(sizeof(struct node));

        printf("Enter the data of the node: ");
        scanf("%d", &new_node->data);

        new_node->next = NULL;

        if (head == NULL)
        {
            head = last = new_node;
        }
        else
        {
            last->next = new_node;
            last = new_node;
        }
    }
}

void insert_begin()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter the data of the node: ");
    scanf("%d", &new_node->data);

    new_node->next = head;
    head = new_node;
}

void insert_end()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter the data of the node: ");
    scanf("%d", &new_node->data);

    new_node->next = NULL;

    if (head == NULL)
    {
        head = last = new_node;
    }
    else
    {
        last->next = new_node;
        last = new_node;
    }
}

void insert_desired()
{
    int pos, i;

    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter the data of the node: ");
    scanf("%d", &new_node->data);

    printf("Enter the position: ");
    scanf("%d", &pos);

    new_node->next = NULL;

    temp = head;

    for (i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }

    new_node->next = temp->next;
    temp->next = new_node;
}

void display()
{
    if (head == NULL)
    {
        printf("There are no nodes");
    }
    else
    {
        temp = head;
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
    }
}
void delete_begin()
{
    if (head == NULL)
    {
        printf("\nThere are no nodes in the list:");
    }
    else
    {
        printf("\nDeleted node is %d", head->data);
        temp = head;
        head = head->next;
        free(temp);
    }
}
void delete_end()
{
    if (head == NULL)
    {
        printf("\nThere are no nodes in the list");
    }
    else if (head == last)
    {
        printf("\nDeleted node is %d", head->data);
        free(head);
        head = last = NULL;
    }
    else
    {
        temp = head;
        printf("\nDeleted node is %d", last->data);

        while (temp->next != last)
        {
            temp = temp->next;
        }

        free(last);
        temp->next = NULL;
        last = temp;
    }
}
void delete_desired()
{
    int pos, i;
    struct node *temp1;

    printf("\nEnter the pos of the node to delete");
    scanf("%d", &pos);

    if (head == NULL)
    {
        printf("\nThere are no nodes in the list");
    }
    else if (head == last)
    {
        printf("\nDeleted node is %d", head->data);
        free(head);
        head = last = NULL;
    }
    else
    {
        temp = head;

        for (i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        printf("\nDeleted node is %d", temp->next->data);

        temp1 = temp->next;
        temp->next = temp->next->next;
        free(temp1);

        if (temp->next == NULL)
        {
            last = temp;
        }
    }
}
void search()
{
    int ele;
    printf("\nEnter the Search Element");
    scanf("%d", &ele);

    if (head == NULL)
    {
        printf("\nThere are no nodes in the list");
    }
    else
    {
        temp = head;

        while (temp != NULL)
        {
            if (ele == temp->data)
            {
                printf("Search element is found");
                return;
            }
            temp = temp->next;
        }

        printf("Search element is not found in the list");
    }
}
void count_nodes()
{
    int count = 0;

    temp = head;

    while (temp != NULL)
    {
        count = count + 1;
        temp = temp->next;
    }

    printf("No. of nodes in the list : %d", count);
}
Double linked list 
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL, *last = NULL, *temp, *new_node;

void create();
void insert_begin();
void insert_end();
void insert_desired();
void delete_begin();
void delete_end();
void delete_desired();
void display();
void search();
void count_nodes();

void main()
{
    int choice;

    while (1)
    {
        printf("\n*******");
        printf("\n1. CREATE");
        printf("\n2. INSERT BEGIN");
        printf("\n3. INSERT END");
        printf("\n4. INSERT DESIRED POSITION");
        printf("\n5. DELETE BEGIN");
        printf("\n6. DELETE END");
        printf("\n7. DELETE DESIRED POSITION");
        printf("\n8. DISPLAY");
        printf("\n9. SEARCH");
        printf("\n10. COUNT NODES");
        printf("\n11. EXIT");
        printf("\n*******");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            create();
            break;

        case 2:
            insert_begin();
            break;

        case 3:
            insert_end();
            break;

        case 4:
            insert_desired();
            break;

        case 5:
            delete_begin();
            break;

        case 6:
            delete_end();
            break;

        case 7:
            delete_desired();
            break;

        case 8:
            display();
            break;

        case 9:
            search();
            break;

        case 10:
            count_nodes();
            break;

        case 11:
            exit(0);
        }
    }
}
void create()
{
    int n, i;
    printf("\nEnter the no of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        new_node = (struct node *)malloc(sizeof(struct node));

        printf("Enter the data: ");
        scanf("%d", &new_node->data);

        new_node->prev = new_node->next = NULL;

        if (head == NULL)
        {
            head = last = new_node;
        }
        else
        {
            last->next = new_node;
            new_node->prev = last;
            last = new_node;
        }
    }
}
void insert_begin()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &new_node->data);

    new_node->prev = NULL;
    new_node->next = head;

    if (head != NULL)
        head->prev = new_node;

    head = new_node;

    if (last == NULL)
        last = new_node;
}
void insert_end()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &new_node->data);

    new_node->next = NULL;

    if (head == NULL)
    {
        new_node->prev = NULL;
        head = last = new_node;
    }
    else
    {
        last->next = new_node;
        new_node->prev = last;
        last = new_node;
    }
}
void insert_desired()
{
    int pos, i;

    printf("Enter data: ");
    new_node = (struct node *)malloc(sizeof(struct node));
    scanf("%d", &new_node->data);

    printf("Enter position: ");
    scanf("%d", &pos);

    temp = head;

    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL)
    {
        printf("Invalid position");
        return;
    }

    new_node->next = temp->next;
    new_node->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = new_node;

    temp->next = new_node;

    if (new_node->next == NULL)
        last = new_node;
}
void display()
{
    if (head == NULL)
    {
        printf("There are no nodes");
    }
    else
    {
        temp = head;
        while (temp != NULL)
        {
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }
    }
}
void delete_begin()
{
    if (head == NULL)
    {
        printf("\nNo nodes");
    }
    else
    {
        printf("\nDeleted node is %d", head->data);
        temp = head;
        head = head->next;

        if (head != NULL)
            head->prev = NULL;
        else
            last = NULL;

        free(temp);
    }
}


void delete_end()
{
    if (head == NULL)
    {
        printf("\nNo nodes");
    }
    else
    {
        printf("\nDeleted node is %d", last->data);
        temp = last;
        last = last->prev;

        if (last != NULL)
            last->next = NULL;
        else
            head = NULL;

        free(temp);
    }
}


void delete_desired()
{
    int pos, i;
    struct node *temp1;

    printf("\nEnter position: ");
    scanf("%d", &pos);

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL)
    {
        printf("Invalid position");
        return;
    }

    printf("\nDeleted node is %d", temp->data);

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    else
        last = temp->prev;

    free(temp);
}

void search()
{
    int ele;
    printf("\nEnter element: ");
    scanf("%d", &ele);

    temp = head;

    while (temp != NULL)
    {
        if (temp->data == ele)
        {
            printf("Element found");
            return;
        }
        temp = temp->next;
    }

    printf("Element not found");
}

void count_nodes()
{
    int count = 0;
    temp = head;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }


    printf("No. of nodes: %d", count);
}
Circular linked list
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL, *last = NULL, *temp, *new_node;

void create();
void insert_begin();
void insert_end();
void insert_desired();
void delete_begin();
void delete_end();
void delete_desired();
void display();
void search();
void count_nodes();

void main()
{
    int choice;

    while (1)
    {
        printf("\n*******");
        printf("\n1. CREATE");
        printf("\n2. INSERT BEGIN");
        printf("\n3. INSERT END");
        printf("\n4. INSERT DESIRED POSITION");
        printf("\n5. DELETE BEGIN");
        printf("\n6. DELETE END");
        printf("\n7. DELETE DESIRED POSITION");
        printf("\n8. DISPLAY");
        printf("\n9. SEARCH");
        printf("\n10. COUNT NODES");
        printf("\n11. EXIT");
        printf("\n*******");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: create(); break;
        case 2: insert_begin(); break;
        case 3: insert_end(); break;
        case 4: insert_desired(); break;
        case 5: delete_begin(); break;
        case 6: delete_end(); break;
        case 7: delete_desired(); break;
        case 8: display(); break;
        case 9: search(); break;
        case 10: count_nodes(); break;
        case 11: exit(0);
        }
    }
}
void create()
{
    int n, i;
    printf("\nEnter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        new_node = (struct node *)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &new_node->data);

        if (head == NULL)
        {
            head = last = new_node;
            new_node->next = head;
        }
        else
        {
            last->next = new_node;
            new_node->next = head;
            last = new_node;
        }
    }
}

void insert_begin()
{
    new_node = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &new_node->data);

    if (head == NULL)
    {
        head = last = new_node;
        new_node->next = head;
    }
    else
    {
        new_node->next = head;
        head = new_node;
        last->next = head;
    }
}


void insert_end()
{
    new_node = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &new_node->data);

    if (head == NULL)
    {
        head = last = new_node;
        new_node->next = head;
    }
    else
    {
        last->next = new_node;
        new_node->next = head;
        last = new_node;
    }
}


void insert_desired()
{
    int pos, i;

    printf("Enter data: ");
    new_node = (struct node *)malloc(sizeof(struct node));
    scanf("%d", &new_node->data);

    printf("Enter position: ");
    scanf("%d", &pos);

    temp = head;

    for (i = 1; i < pos - 1 && temp->next != head; i++)
        temp = temp->next;

    new_node->next = temp->next;
    temp->next = new_node;

    if (temp == last)
        last = new_node;
}


void display()
{
    if (head == NULL)
    {
        printf("No nodes");
    }
    else
    {
        temp = head;
        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while (temp != head);
    }
}


void delete_begin()
{
    if (head == NULL)
    {
        printf("No nodes");
    }
    else if (head == last)
    {
        printf("Deleted node is %d", head->data);
        free(head);
        head = last = NULL;
    }
    else
    {
        printf("Deleted node is %d", head->data);
        temp = head;
        head = head->next;
        last->next = head;
        free(temp);
    }
}

void delete_end()
{
    if (head == NULL)
    {
        printf("No nodes");
    }
    else if (head == last)
    {
        printf("Deleted node is %d", head->data);
        free(head);
        head = last = NULL;
    }
    else
    {
        temp = head;

        while (temp->next != last)
            temp = temp->next;

        printf("Deleted node is %d", last->data);

        temp->next = head;
        free(last);
        last = temp;
    }
}


void delete_desired()
{
    int pos, i;
    struct node *temp1;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (head == NULL)
    {
        printf("No nodes");
        return;
    }

    temp = head;

    for (i = 1; i < pos - 1 && temp->next != head; i++)
        temp = temp->next;

    temp1 = temp->next;

    printf("Deleted node is %d", temp1->data);

    temp->next = temp1->next;

    if (temp1 == last)
        last = temp;

    free(temp1);
}


void search()
{
    int ele;
    printf("Enter element: ");
    scanf("%d", &ele);

    if (head == NULL)
    {
        printf("No nodes");
        return;
    }

    temp = head;

    do
    {
        if (temp->data == ele)
        {
            printf("Element found");
            return;
        }
        temp = temp->next;
    } while (temp != head);

    printf("Element not found");
}


void count_nodes()
{
    int count = 0;

    if (head == NULL)
    {
        printf("No nodes");
        return;
    }

    temp = head;

    do
    {
        count++;
        temp = temp->next;
    } while (temp != head);

    printf("No. of nodes: %d", count);
} 
Stack using Linked list
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL, *temp, *new_node;

void push();
void pop();
void display();

void main()
{
    int choice;

    while (1)
    {
        printf("\n*******");
        printf("\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");
        printf("\n*******");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);
        }
    }
}


void push()
{
    new_node = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &new_node->data);

    new_node->next = top;
    top = new_node;
}


void pop()
{
    if (top == NULL)
    {
        printf("Stack Underflow");
    }
    else
    {
        temp = top;
        printf("Deleted element is %d", top->data);
        top = top->next;
        free(temp);
    }
}


void display()
{
    if (top == NULL)
    {
        printf("Stack is empty");
    }
    else
    {
        temp = top;
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
    }
}
Stack using arrays
#include <stdio.h>
#include <stdlib.h>

int *stack;
int top = -1, size;

void push();
void pop();
void display();

void main()
{
    int choice;

    printf("Enter stack size: ");
    scanf("%d", &size);

    stack = (int *)malloc(size * sizeof(int));

    while (1)
    {
        printf("\n*******");
        printf("\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");
        printf("\n*******");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);
        }
    }
}


void push()
{
    int x;

    if (top == size - 1)
    {
        printf("Stack Overflow");
    }
    else
    {
        printf("Enter data: ");
        scanf("%d", &x);
        top++;
        stack[top] = x;
    }
}


void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow");
    }
    else
    {
        printf("Deleted element is %d", stack[top]);
        top--;
    }
}


void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack is empty");
    }
    else
    {
        for (i = top; i >= 0; i--)
        {
            printf("%d -> ", stack[i]);
        }
    }
}

