#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    char name[50];
    char branch[10];
};

int main() {
    int n;
    struct Student students[MAX];

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input students
    for (int i = 0; i < n; i++) {
        printf("Enter name and branch for student %d: ", i + 1);
        scanf("%s %s", students[i].name, students[i].branch);
    }

    // Seating result
    struct Student result[MAX];
    int used[MAX] = {0};

    int index = 0;

    // Greedy seating
    char lastBranch[10] = "";

    for (int i = 0; i < n; i++) {
        int found = -1;

        for (int j = 0; j < n; j++) {
            if (!used[j] && strcmp(students[j].branch, lastBranch) != 0) {
                found = j;
                break;
            }
        }

        // If no different branch found, pick any remaining
        if (found == -1) {
            for (int j = 0; j < n; j++) {
                if (!used[j]) {
                    found = j;
                    break;
                }
            }
        }

        result[index++] = students[found];
        used[found] = 1;
        strcpy(lastBranch, students[found].branch);
    }

    // Output seating plan
    printf("\nSeating Arrangement:\n");
    for (int i = 0; i < n; i++) {
        printf("Seat %d -> %s (%s)\n", i + 1, result[i].name, result[i].branch);
    }

    return 0;
}