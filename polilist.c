#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int coeff;
    int expo;
    struct Node* next;
} Node;
Node* createNode(int coeff, int expo) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->coeff = coeff;
    newNode->expo = expo;
    newNode->next = NULL;
    return newNode;
}
void append(Node** head, int coeff, int expo) {
    Node* newNode = createNode(coeff, expo);
    if (*head == NULL) {
        *head = newNode;
    } else {
        Node* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}
Node* addPolynomials(Node* poly1, Node* poly2) {
    Node* result = NULL;

    while (poly1 != NULL && poly2 != NULL) {
        if (poly1->expo == poly2->expo) {
            append(&result, poly1->coeff + poly2->coeff, poly1->expo);
            poly1 = poly1->next;
            poly2 = poly2->next;
        } else if (poly1->expo > poly2->expo) {
            append(&result, poly1->coeff, poly1->expo);
            poly1 = poly1->next;
        } else {
            append(&result, poly2->coeff, poly2->expo);
            poly2 = poly2->next;
        }
    }
    while (poly1 != NULL) {
        append(&result, poly1->coeff, poly1->expo);
        poly1 = poly1->next;
    }
    while (poly2 != NULL) {
        append(&result, poly2->coeff, poly2->expo);
        poly2 = poly2->next;
    }

    return result;
}
void printPolynomial(Node* poly) {
    while (poly != NULL) {
        printf("%dx^%d", poly->coeff, poly->expo);
        if (poly->next != NULL)
            printf(" + ");
        poly = poly->next;
    }
    printf("\n");
}
void inputPolynomial(Node** poly, int num) {
    int terms, coeff, expo;
    printf("Enter number of terms in polynomial %d: ", num);
    scanf("%d", &terms);
    printf("Enter terms in descending order of exponents.\n");
    for (int i = 0; i < terms; i++) {
        printf("Enter coefficient and exponent for term %d: ", i + 1);
        scanf("%d %d", &coeff, &expo);
        append(poly, coeff, expo);
    }
}
void freeList(Node* head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}
int main() {
    Node *poly1 = NULL, *poly2 = NULL, *sum = NULL;

    inputPolynomial(&poly1, 1);
    inputPolynomial(&poly2, 2);

    printf("\nPolynomial 1: ");
    printPolynomial(poly1);

    printf("Polynomial 2: ");
    printPolynomial(poly2);

    sum = addPolynomials(poly1, poly2);

    printf("Sum: ");
    printPolynomial(sum);
    freeList(poly1);
    freeList(poly2);
    freeList(sum);

    return 0;
}