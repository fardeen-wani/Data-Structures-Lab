#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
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

        newNode->next = NULL;

        if(head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }
}

void display() {
    struct Node *temp = head;

    printf("\nLinked List: ");

    while(temp != NULL) {
        printf("%d -> ", temp->data);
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
    free(temp);

    printf("First node deleted successfully!\n");
}

void deleteEnd() {
    struct Node *temp;

    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    if(head->next == NULL) {
        free(head);
        head = NULL;
    } else {
        temp = head;

        while(temp->next->next != NULL)
            temp = temp->next;

        free(temp->next);
        temp->next = NULL;
    }

    printf("Last node deleted successfully!\n");
}

void deletePosition() {
    struct Node *temp, *del;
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

    if(pos == 1) {
        deleteBeginning();
        return;
    }

    temp = head;

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL || temp->next == NULL) {
        printf("Invalid position!\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;
    free(del);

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
        printf("4. Display Linked List\n");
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
