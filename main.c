#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int units;

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0; // Remove the trailing newline from fgets

    printf("Enter number of registered units: ");
    scanf("%d", &units);

    printf("\n--- Registration Summary ---\n");
    printf("Student Name: %s\n", name);
    printf("Registered Units: %d\n", units);

    if (units > 7) {
        printf("Status: Overload - Approval Required\n");
    } else {
        printf("Status: Registration Accepted\n");
    }

    return 0;
}