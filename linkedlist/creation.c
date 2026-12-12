
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {

    // Create nodes
    struct Node *first = malloc(sizeof(struct Node));
    struct Node *second = malloc(sizeof(struct Node));
    struct Node *third = malloc(sizeof(struct Node));

    // Check memory allocation
    if (first == NULL || second == NULL || third == NULL) {
        printf("Memory allocation failed!\n");
        free(first);
        free(second);
        free(third);
        return 1;
    }

    // Store data
    first->data = 10;
    second->data = 20;
    third->data = 30;

    // Connect nodes
    first->next = second;
    second->next = third;
    third->next = NULL;

    printf("Linked List created successfully!\n");

    // Free allocated memory
    free(first);
    free(second);
    free(third);

    return 0;
}

