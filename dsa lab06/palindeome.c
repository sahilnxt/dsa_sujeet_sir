#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* reverse(struct Node *head) {
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

int isPalindrome(struct Node *head) {
    struct Node *slow = head;
    struct Node *fast = head;
    struct Node *second;
    struct Node *first;

    if (head == NULL || head->next == NULL)
        return 1;

    while (fast->next != NULL &&
           fast->next->next != NULL) {

        slow = slow->next;
        fast = fast->next->next;
    }

    second = reverse(slow->next);
    first = head;

    while (second != NULL) {
        if (first->data != second->data)
            return 0;

        first = first->next;
        second = second->next;
    }

    return 1;
}

int main() {
    struct Node *head = NULL, *temp, *newNode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }

    if (isPalindrome(head))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}