#include <stdio.h>

#define SIZE 10


// ----------------- DEQUEUE -----------------
int deque[SIZE];
int dqFront = -1, dqRear = -1;

int isDequeFull() {
    return (dqFront == 0 && dqRear == SIZE - 1) || (dqFront == dqRear + 1);
}

int isDequeEmpty() {
    return dqFront == -1;
}

void insertFront(int value) {
    if (isDequeFull()) {
        printf("Deque is full!\n");
    } else {
        if (dqFront == -1) {
            dqFront = dqRear = 0;
        } else if (dqFront == 0) {
            dqFront = SIZE - 1;
        } else {
            dqFront--;
        }
        deque[dqFront] = value;
        printf("Inserted %d at front in deque.\n", value);
    }
}

void insertRear(int value) {
    if (isDequeFull()) {
        printf("Deque is full!\n");
    } else {
        if (dqFront == -1) {
            dqFront = dqRear = 0;
        } else if (dqRear == SIZE - 1) {
            dqRear = 0;
        } else {
            dqRear++;
        }
        deque[dqRear] = value;
        printf("Inserted %d at rear in deque.\n", value);
    }
}

void deleteFront() {
    if (isDequeEmpty()) {
        printf("Deque is empty!\n");
    } else {
        printf("Deleted %d from front of deque.\n", deque[dqFront]);
        if (dqFront == dqRear) {
            dqFront = dqRear = -1;
        } else if (dqFront == SIZE - 1) {
            dqFront = 0;
        } else {
            dqFront++;
        }
    }
}

void deleteRear() {
    if (isDequeEmpty()) {
        printf("Deque is empty!\n");
    } else {
        printf("Deleted %d from rear of deque.\n", deque[dqRear]);
        if (dqFront == dqRear) {
            dqFront = dqRear = -1;
        } else if (dqRear == 0) {
            dqRear = SIZE - 1;
        } else {
            dqRear--;
        }
    }
}

void displayDeque() {
    if (isDequeEmpty()) {
        printf("Deque is empty!\n");
    } else {
        printf("Deque elements: ");
        int i = dqFront;
        while (1) {
            printf("%d ", deque[i]);
            if (i == dqRear)
                break;
            i = (i + 1) % SIZE;
        }
        printf("\n");
    }
}

// ----------------- Main Menu -----------------
int main() {
    int choice, value;
    int running = 1;

    while (running) {
        printf("\n===== MENU =====\n");
        printf("1. Insert Front (Deque)\n");
        printf("2. Insert Rear (Deque)\n");
        printf("3. Delete Front (Deque)\n");
        printf("4. Delete Rear (Deque)\n");
        printf("5. Display Deque\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert at front: ");
                scanf("%d", &value);
                insertFront(value);
                break;
            case 2:
                printf("Enter value to insert at rear: ");
                scanf("%d", &value);
                insertRear(value);
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                displayDeque();
                break;
            case 6:
                running = 0;
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    printf("Program exited.\n");
    return 0;
}