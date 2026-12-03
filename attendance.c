#include<stdio.h>

int main() {
    int roll_no;
    int total_classes, attended_classes;
    float percentage;
    int choice;
    const float cutoff = 75.0;

    do {
        printf("\n=== Student Attendance Checker ===\n");
        printf("Enter Roll Number: ");
        scanf("%d", &roll_no);

        printf("Enter Total Classes Held: ");
        scanf("%d", &total_classes);

        printf("Enter Classes Attended: ");
        scanf("%d", &attended_classes);

        if (total_classes <= 0) {
            printf("Error: Total classes must be greater than 0.\n");
        } else if (attended_classes < 0 || attended_classes > total_classes) {
            printf("Error: Attended classes must be between 0 and %d.\n", total_classes);
        } else {
            percentage = (attended_classes * 100.0f) / total_classes;

            printf("\nRoll No: %d\n", roll_no);
            printf("Attendance Percentage: %.2f%%\n", percentage);

            if (percentage >= cutoff) {
                printf("Status: Eligible (Meets the %.0f%% requirement)\n", cutoff);
            } else {
                float shortage = cutoff - percentage;
                printf("Status: Shortage! Below %.0f%% by %.2f%%\n", cutoff, shortage);
            }
        }

        printf("\nDo you want to check another student? (1 = Yes, 0 = No): ");
        scanf("%d", &choice);

    } while (choice == 1);

    printf("Exiting Attendance Checker. Good luck!\n");
    return 0;
}
