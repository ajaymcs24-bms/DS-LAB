#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

// Create a new node
struct node* createNode(int data) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Insert at end
void insertEnd(struct node **head, int data) {
    struct node *newNode = createNode(data);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct node *temp = *head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Print list
void printList(struct node *head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

// Find and merge the leftmost minimum-sum adjacent pair
int mergeMinPair(struct node **head) {
    if (*head == NULL || (*head)->next == NULL)
        return 0;

    struct node *temp = *head;
    struct node *minNode = *head;

    int minSum = temp->data + temp->next->data;

    // Find leftmost minimum-sum adjacent pair
    while (temp->next != NULL) {
        int sum = temp->data + temp->next->data;
        if (sum < minSum) {
            minSum = sum;
            minNode = temp;
        }
        temp = temp->next;
    }

    // Merge minNode and minNode->next
    struct node *first = minNode;
    struct node *second = minNode->next;

    first->data = first->data + second->data;  // replace with sum
    first->next = second->next;

    if (second->next != NULL)
        second->next->prev = first;

    free(second);
    return 1;   // merged successfully
}

// Check if list is non-decreasing
int isNonDecreasing(struct node *head) {
    while (head->next != NULL) {
        if (head->data > head->next->data)
            return 0;
        head = head->next;
    }
    return 1;
}

// Count operations needed
int minOperations(struct node **head) {
    int ops = 0;
    while (!isNonDecreasing(*head)) {
        mergeMinPair(head);
        ops++;
    }
    return ops;
}

int main() {
    struct node *head = NULL;

    insertEnd(&head, 5);
    insertEnd(&head, 2);
    insertEnd(&head, 3);
    insertEnd(&head, 1);

    printf("Original List: ");
    printList(head);

    int ops = minOperations(&head);

    printf("After operations: ");
    printList(head);

    printf("Total operations = %d\n", ops);

    return 0;
}
