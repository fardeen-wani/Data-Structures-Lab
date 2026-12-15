#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *newNode, *temp;
    int n, i, key, pos = 1, found = 0;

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

    if(head == NULL) {
        printf("List is empty\n");
        return 0;
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    temp = head;

    do {
        if(temp->data == key) {
            printf("Element found at position %d\n", pos);
            found = 1;
            break;
        }

        temp = temp->next;
        pos++;

    } while(temp != head);

    if(found == 0) {
        printf("Element not found\n");
    }

    return 0;
}