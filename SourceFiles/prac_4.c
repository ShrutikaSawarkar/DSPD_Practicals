#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int data;
    struct Node *next;
};

main() 
{
    struct Node *head = NULL, *newNode, *temp;
    int num, count = 0;

    printf("Enter elements for the linked list (enter 0 to stop):\n");

    while (1) 
	{
        scanf("%d", &num);
        if (num == 0)
            break;

        newNode = (struct Node*) malloc(sizeof(struct Node));
        newNode->data = num;
        newNode->next = NULL;

        if (head == NULL) 
		{
            head = newNode;
        } else 
		{
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    printf("\nLinked List elements:\n");
    temp = head;
    while (temp != NULL) 
	{
        printf("%d => ", temp->data);
        count++;
        temp = temp->next;
    }
    printf("NULL\n");
    printf("\nTotal number of nodes in the list: %d\n", count);
}

