#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL;
    struct Node *newNode, *temp, *deleteNode;

    int values[] = {10, 20, 30, 40};

    // Create list
    for (int i = 0; i < 4; i++) {
        newNode = malloc(sizeof(struct Node));

        if (newNode == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }

        newNode->data = values[i];
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    int pos;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos <= 0) {
        printf("Invalid position!\n");
    } else if (head == NULL) {
        printf("List is empty!\n");
    } else if (pos == 1) {
        deleteNode = head;
        head = head->next;
        free(deleteNode);
    } else {
        temp = head;

        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL || temp->next == NULL) {
            printf("Invalid position!\n");
        } else {
            deleteNode = temp->next;
            temp->next = deleteNode->next;
            free(deleteNode);
        }
    }

    // Display list
    temp = head;

    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    // Free memory
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
