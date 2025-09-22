#include <stdio.h>

struct Term {
    int expo;  
    int coeff; 
};

void addPoly(struct Term p1[], struct Term p2[], int n1, int n2) {
    struct Term res[20];
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (p1[i].expo == p2[j].expo) {
            res[k].expo = p1[i].expo;
            res[k].coeff = p1[i].coeff + p2[j].coeff;
            i++; j++; k++;
        } else if (p1[i].expo > p2[j].expo) {
            res[k] = p1[i];
            i++; k++;
        } else {
            res[k] = p2[j];
            j++; k++;
        }
    }

    
    while (i < n1) res[k++] = p1[i++];
    while (j < n2) res[k++] = p2[j++];

    
    printf("\nResultant Polynomial:\n");
    for (int x = 0; x < k; x++) {
        if (res[x].coeff == 0) continue; 
        printf("%dx^%d", res[x].coeff, res[x].expo);
        if (x < k - 1 && res[x + 1].coeff != 0)
            printf(" + ");
    }
    printf("\n");
}

int main() {
    struct Term p1[10], p2[10];
    int n1, n2, i;

    
    printf(" number of terms in first polynomial: ");
    scanf("%d", &n1);
    for (i = 0; i < n1; i++) {
        printf("exponent and coefficient of term");
        scanf("%d%d", &p1[i].expo, &p1[i].coeff);
    }
    printf("\nfirst Polynomial:\n");
    for (int x = 0; x < n1; x++) {
        if (p1[x].coeff == 0) continue; 
        printf("%dx^%d", p1[x].coeff, p1[x].expo);
        if (x < n1 - 1 && p1[x + 1].coeff != 0)
            printf(" + ");
    }
    printf("\n");

    
    printf("  number of terms in second polynomial");
    scanf("%d", &n2);
    for (i = 0; i < n2; i++) {
        printf("exponent and coefficient of term");
        scanf("%d%d", &p2[i].expo, &p2[i].coeff);
    }
    printf("\n2nd Polynomial:\n");
    for (int x = 0; x < n2; x++) {
        if (p2[x].coeff == 0) continue; 
        printf("%dx^%d", p2[x].coeff, p2[x].expo);
        if (x < n2 - 1 && p2[x + 1].coeff != 0)
            printf(" + ");
    }
    printf("\n");



    addPoly(p1, p2, n1, n2);

    return 0;
}