#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *first = NULL;
    struct Node *second = NULL;
    struct Node *third = NULL;
    struct Node *temp;

    int search, position = 1, found = 0;

    first = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    if (first == NULL || second == NULL || third == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    first->data = 10;
    first->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    printf("Linked List: 10 -> 20 -> 30 -> NULL\n");

    printf("Enter element to search: ");
    scanf("%d", &search);

    temp = first;

    while (temp != NULL) {
        if (temp->data == search) {
            found = 1;
            break;
        }

        temp = temp->next;
        position++;
    }

    if (found == 1) {
        printf("%d found at position %d\n", search, position);
    } else {
        printf("%d not found in linked list\n", search);
    }

    free(first);
    free(second);
    free(third);

    return 0;
}
