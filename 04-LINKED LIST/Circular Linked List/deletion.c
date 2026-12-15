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
}

void display() {
    struct Node *temp;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Circular Linked List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while(temp != head);

    printf("(Back to Head)\n");
}

void deleteBeginning() {
    struct Node *temp, *last;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;

    if(head->next == head) {
        head = NULL;
    } else {
        last = head;

        while(last->next != head) {
            last = last->next;
        }

        head = head->next;
        last->next = head;
    }

    free(temp);
    display();
}

void deleteEnd() {
    struct Node *temp, *prev;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;

    if(head->next == head) {
        head = NULL;
        free(temp);
    } else {
        while(temp->next != head) {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
        free(temp);
    }

    display();
}

void deletePosition() {
    struct Node *temp, *del;
    int pos, i;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1) {
        deleteBeginning();
        return;
    }

    temp = head;

    for(i = 1; i < pos - 1 && temp->next != head; i++) {
        temp = temp->next;
    }

    if(i != pos - 1 || temp->next == head) {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;

    free(del);

    display();
}

int main() {
    int choice;

    create();

    do {
        printf("\n1. Delete from Beginning");
        printf("\n2. Delete from End");
        printf("\n3. Delete from Any Position");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                deleteBeginning();
                break;

            case 2:
                deleteEnd();
                break;

            case 3:
                deletePosition();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 5);

    return 0;
}