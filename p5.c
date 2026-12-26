#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
};

struct Node *createNode(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct Node *insert(struct Node *root, int value)
{
    if(root == NULL)
        return createNode(value);
    if(value < root->data)
        root->left = insert(root->left, value);
    else if(value > root->data)
        root->right = insert(root->right, value);
    return root;
}

void inorder(struct Node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node *root)
{
    if(root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void search(struct Node *root, int key)
{
    if(root == NULL)
        printf("Element not found!\\n");
    else if(root->data == key)
        printf("Element found!\\n");
    else if(key < root->data)
        search(root->left, key);
    else
        search(root->right, key);
}

int main()
{
    struct Node *root = NULL;
    int choice, n, i, value, key;
    do
    {
        printf("\\n1.Create BST 2.Inorder 3.Preorder");
        printf("\\n4.Postorder 5.Search 6.Exit");
        printf("\\nEnter choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter number of elements: ");
                scanf("%d", &n);
                for(i = 0; i < n; i++)
                {
                    printf("Enter element: ");
                    scanf("%d", &value);
                    root = insert(root, value);
                }
                break;
            case 2: inorder(root); printf("\\n"); break;
            case 3: preorder(root); printf("\\n"); break;
            case 4: postorder(root); printf("\\n"); break;
            case 5:
                printf("Enter key: ");
                scanf("%d", &key);
                search(root, key);
                break;
        }
    } while(choice != 6);
    return 0;
}
