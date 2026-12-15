#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

void create() {
    struct Node *newNode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &newNode->data);

        newNode->prev = NULL;
        newNode->next = NULL;

        if(head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
            newNode->prev = temp;
        }
    }
}

void display() {
    struct Node *temp = head;

    printf("\nDoubly Linked List: ");

    while(temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void deleteBeginning() {
    struct Node *temp;

    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;
    head = head->next;

    if(head != NULL)
        head->prev = NULL;

    free(temp);

    printf("First node deleted successfully!\n");
}

void deleteEnd() {
    struct Node *temp;

    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = head;

    if(head->next == NULL) {
        head = NULL;
    } else {
        while(temp->next != NULL)
            temp = temp->next;

        temp->prev->next = NULL;
    }

    free(temp);

    printf("Last node deleted successfully!\n");
}

void deletePosition() {
    struct Node *temp;
    int pos, i;

    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position!\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL) {
        printf("Invalid position!\n");
        return;
    }

    if(temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);

    printf("Node deleted successfully!\n");
}

int main() {
    int choice;

    create();

    do {
        printf("\n--- DELETION MENU ---\n");
        printf("1. Deletion from Beginning\n");
        printf("2. Deletion from End\n");
        printf("3. Deletion from Any Position\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                deleteBeginning();
                display();
                break;

            case 2:
                deleteEnd();
                display();
                break;

            case 3:
                deletePosition();
                display();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}
