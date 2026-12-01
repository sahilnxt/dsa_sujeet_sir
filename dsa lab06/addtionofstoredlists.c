#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* addNumbers(struct Node *l1,
                        struct Node *l2) {

    struct Node *result = NULL;
    struct Node *temp = NULL;

    int carry = 0;

    while (l1 != NULL || l2 != NULL || carry != 0) {

        int sum = carry;

        if (l1 != NULL) {
            sum += l1->data;
            l1 = l1->next;
        }

        if (l2 != NULL) {
            sum += l2->data;
            l2 = l2->next;
        }

        carry = sum / 10;

        struct Node *newNode =
            (struct Node*)malloc(sizeof(struct Node));

        newNode->data = sum % 10;
        newNode->next = NULL;

        if (result == NULL) {
            result = newNode;
        } else {
            temp->next = newNode;
        }

        temp = newNode;
    }

    return result;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

struct Node* createList(int n) {
    struct Node *head = NULL;
    struct Node *temp = NULL;
    struct Node *newNode;

    int i;

    for (i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));

        scanf("%d", &newNode->data);
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp->next = newNode;
        }

        temp = newNode;
    }

    return head;
}

int main() {
    struct Node *l1, *l2, *result;
    int n1, n2;

    printf("Enter number of nodes in first list: ");
    scanf("%d", &n1);

    printf("Enter first list digits: ");
    l1 = createList(n1);

    printf("Enter number of nodes in second list: ");
    scanf("%d", &n2);

    printf("Enter second list digits: ");
    l2 = createList(n2);

    result = addNumbers(l1, l2);

    printf("Sum: ");
    display(result);

    return 0;
}