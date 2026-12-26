#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int id;
    char name[30];
    struct Node *next;
};

struct Node *head = NULL;

void insertFront()
{
    struct Node *newNode = malloc(sizeof(struct Node));
    printf("Enter ID and Name: ");
    scanf("%d %s", &newNode->id, newNode->name);
    newNode->next = head;
    head = newNode;
}

void insertEnd()
{
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *temp = head;

    printf("Enter ID and Name: ");
    scanf("%d %s", &newNode->id, newNode->name);
    newNode->next = NULL;

    if(head == NULL)
        head = newNode;
    else
    {
        while(temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}

void deleteFront()
{
    struct Node *temp = head;
    if(head == NULL)
        printf("List is empty");
    else
    {
        head = head->next;
        free(temp);
    }
}

void deleteEnd()
{
    struct Node *temp = head, *prev = NULL;
    if(head == NULL)
        printf("List is empty");
    else
    {
        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }
        if(prev == NULL)
            head = NULL;
        else
            prev->next = NULL;
        free(temp);
    }
}

void display()
{
    struct Node *temp = head;
    int count = 0;
    while(temp != NULL)
    {
        printf("%d %s\\n", temp->id, temp->name);
        count++;
        temp = temp->next;
    }
    printf("Total patients = %d", count);
}

int main()
{
    int ch, n, i;
    do
    {
        printf("\\n1.Create\\n2.Display\\n3.Insert End");
        printf("\\n4.Delete End\\n5.Insert Front\\n6.Delete Front\\n7.Exit");
        printf("\\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter N: ");
                scanf("%d", &n);
                for(i = 0; i < n; i++)
                    insertFront();
                break;
            case 2: display(); break;
            case 3: insertEnd(); break;
            case 4: deleteEnd(); break;
            case 5: insertFront(); break;
            case 6: deleteFront(); break;
            case 7: printf("Exiting"); break;
            default: printf("Invalid choice");
        }
    } while(ch != 7);
    return 0;
}
