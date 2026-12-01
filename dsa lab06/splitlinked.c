#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void splitList(struct Node *head,
               struct Node **first,
               struct Node **second) {

    struct Node *slow = head;
    struct Node *fast = head;

    if (head == NULL) {
        *first = NULL;
        *second = NULL;
        return;
    }

    while (fast->next != NULL &&
           fast->next->next != NULL) {

        slow = slow->next;
        fast = fast->next->next;
    }

    *first = head;
    *second = slow->next;

    slow->next = NULL;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;
    struct Node *first = NULL;
    struct Node *second = NULL;
    struct Node *temp, *newNode;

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

    splitList(head, &first, &second);

    printf("First List: ");
    display(first);

    printf("Second List: ");
    display(second);

    return 0;
}