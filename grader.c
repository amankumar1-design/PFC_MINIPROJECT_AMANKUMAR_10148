#include <stdio.h>
// name:aman kumar
// erp:10148
int main() {
    float math, science, english, history, computer;
    float total, percentage;
    printf("--- Student Grading System ---\n");
    printf("Enter marks for Math: ");
    scanf("%f", &math);
    printf("Enter marks for Science: ");
    scanf("%f", &science);
    printf("Enter marks for English: ");
    scanf("%f", &english);
    printf("Enter marks for History: ");
    scanf("%f", &history);
    printf("Enter marks for Computer: ");
    scanf("%f", &computer);
    total = math + science + english + history + computer;
    percentage = (total / 500) * 100;
    printf("\n------------------------------\n");
    printf("Total Marks: %.2f / 500.00\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: ");
    if (percentage >= 90) {
        printf("A+ (Excellent)\n");
    } else {
        if (percentage >= 80) {
            printf("A (Very Good)\n");
        } else {
            if (percentage >= 70) {
                printf("B (Good)\n");
            } else {
                if (percentage >= 60) {
                    printf("C (Satisfactory)\n");
                } else {
                    if (percentage >= 50) {
                        printf("D (Pass)\n");
                    } else {
                        printf("F (Fail)\n");
                    }
                }
            }
        }
    }
    printf("------------------------------\n");

    return 0;
}

// --- Student Grading System ---
// Enter marks for Math: 55
// Enter marks for Science: 46
// Enter marks for English: 87
// Enter marks for History: 45
// Enter marks for Computer: 99

// ------------------------------
// Total Marks: 332.00 / 500.00  
// Percentage: 66.40%
// Grade: C (Satisfactory)  