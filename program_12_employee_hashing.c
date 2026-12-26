#include <stdio.h>
#define SIZE 10

int main()
{
    int hash[SIZE], n, id, i, index;

    for(i = 0; i < SIZE; i++)
        hash[i] = -1;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter Employee ID: ");
        scanf("%d", &id);

        index = id % SIZE;

        while(hash[index] != -1)
            index = (index + 1) % SIZE;

        hash[index] = id;
    }

    printf("\\nIndex\\tEmployee ID\\n");

    for(i = 0; i < SIZE; i++)
        printf("%d\\t%d\\n", i, hash[i]);

    return 0;
}
