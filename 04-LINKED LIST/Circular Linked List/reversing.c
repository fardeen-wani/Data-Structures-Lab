#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *newNode, *temp;
    struct Node *prev, *current, *nextNode, *oldHead;

    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &newNode->data);

        if(head == NULL) {
            head = newNode;
            newNode->next = head;
        } else {
            temp = head;

            while(temp->next != head) {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->next = head;
        }
    }

    printf("\nOriginal Circular Linked List: ");

    if(head != NULL) {
        temp = head;

        do {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while(temp != head);

        printf("(Back to Head)\n");
    }

    if(head != NULL && head->next != head) {
        oldHead = head;
        prev = NULL;
        current = head;

        do {
            nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;

        } while(current != oldHead);

        head = prev;
        oldHead->next = head;
    }

    printf("\nReversed Circular Linked List: ");

    if(head != NULL) {
        temp = head;

        do {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while(temp != head);

        printf("(Back to Head)\n");
    }

    return 0;
}