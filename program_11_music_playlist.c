#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    char song[50];
    struct node *prev, *next;
};

struct node *head = NULL, *tail = NULL;

void insertEnd(char s[])
{
    struct node *newnode = malloc(sizeof(struct node));
    strcpy(newnode->song, s);
    newnode->next = NULL;
    newnode->prev = tail;

    if(head == NULL)
        head = tail = newnode;
    else
    {
        tail->next = newnode;
        tail = newnode;
    }
}

void insertFront(char s[])
{
    struct node *newnode = malloc(sizeof(struct node));
    strcpy(newnode->song, s);
    newnode->prev = NULL;
    newnode->next = head;

    if(head == NULL)
        head = tail = newnode;
    else
    {
        head->prev = newnode;
        head = newnode;
    }
}

void deleteEnd()
{
    struct node *temp = tail;

    if(head == NULL)
        printf("Playlist is empty\\n");
    else
    {
        if(head == tail)
            head = tail = NULL;
        else
        {
            tail = tail->prev;
            tail->next = NULL;
        }
        free(temp);
    }
}

void deleteFront()
{
    struct node *temp = head;

    if(head == NULL)
        printf("Playlist is empty\\n");
    else
    {
        if(head == tail)
            head = tail = NULL;
        else
        {
            head = head->next;
            head->prev = NULL;
        }
        free(temp);
    }
}

void display()
{
    struct node *temp = head;
    int count = 0;

    while(temp != NULL)
    {
        printf("%s\\n", temp->song);
        count++;
        temp = temp->next;
    }

    printf("Total songs = %d\\n", count);
}

void forward()
{
    struct node *temp = head;

    while(temp != NULL)
    {
        printf("%s ", temp->song);
        temp = temp->next;
    }
}

void backward()
{
    struct node *temp = tail;

    while(temp != NULL)
    {
        printf("%s ", temp->song);
        temp = temp->prev;
    }
}

int main()
{
    int n, ch, i;
    char s[50];

    printf("Enter number of songs: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter song: ");
        scanf(" %[^\n]", s);
        insertEnd(s);
    }

    do
    {
        printf("\\n1.Insert End\\n2.Insert Front\\n");
        printf("3.Delete End\\n4.Delete Front\\n");
        printf("5.Display and Count\\n6.Forward\\n7.Backward\\n8.Exit\\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter song: ");
                scanf(" %[^\n]", s);
                insertEnd(s);
                break;

            case 2:
                printf("Enter song: ");
                scanf(" %[^\n]", s);
                insertFront(s);
                break;

            case 3:
                deleteEnd();
                break;

            case 4:
                deleteFront();
                break;

            case 5:
                display();
                break;

            case 6:
                forward();
                break;

            case 7:
                backward();
                break;

            case 8:
                printf("Exiting playlist\\n");
                break;

            default:
                printf("Invalid choice\\n");
        }
    } while(ch != 8);

    return 0;
}
