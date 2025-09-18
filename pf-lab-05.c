#include<stdio.h>

int main() {
    int depart, course, specs;

    printf("Enter Your department: 1. Engineering 2. Medicine 3. Business \n");
    scanf("%d", &depart);

    switch (depart) {
        case 1:  // Engineering
            printf("You choose Engineering: 1. Electrical 2. Mechanical \n");
            scanf("%d", &specs);
            switch (specs) {
                case 1:
                    printf("Subject: OOP \n");
                    break;
                case 2:
                    printf("Subject: Calculus\n");
                    break;
                default:
                    printf("Invalid specialty selection.\n");
                    break;
            }
            break;

        case 2:  // Medicine
            printf("You choose Medicine: 1. Surgery 2. Pediatrics \n");
            scanf("%d", &specs);
            switch (specs) {
                case 1:
                    printf("Subject: Anatomy\n");
                    break;
                case 2:
                    printf("Subject: Child Health\n");
                    break;
                default:
                    printf("Invalid specialty selection.\n");
                    break;
            }
            break;

        case 3:  // Business
            printf("You choose Business: 1. Finance 2. Marketing \n");
            scanf("%d", &specs);
            switch (specs) {
                case 1:
                    printf("Subject: Corporate Finance\n");
                    break;
                case 2:
                    printf("Subject: Consumer Behavior\n");
                    break;
                default:
                    printf("Invalid specialty selection.\n");
                    break;
            }
            break;

        default:
            printf("Invalid department selection.\n");
            break;
    }

    return 0;
}
