#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int nthFromEnd(struct Node *head, int n) {
    struct Node *slow = head;
    struct Node *fast = head;

    int i;

    for (i = 0; i < n; i++) {
        if (fast == NULL)
            return -1;

        fast = fast->next;
    }

    while (fast != NULL) {
        slow = slow->next;
        fast = fast->next;
    }

    return slow->data;
}

int main() {
    struct Node *head = NULL, *temp, *newNode;
    int n, pos, i, result;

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

    printf("Enter n: ");
    scanf("%d", &pos);

    result = nthFromEnd(head, pos);

    if (result == -1)
        printf("Invalid\n");
    else
        printf("%dth from end = %d\n", pos, result);

    return 0;
}