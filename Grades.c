#include <stdio.h>

int main() {
    char grade;
    printf("Enter your grade: ");
    scanf(" %c", &grade);

    switch (grade) {
        case 'O':
            printf("excellent");
            break;
        case 'A':
            printf("very good");
            break;
        case 'B':
            printf("good");
            break;
        case 'C':
            printf("average");
            break;
        case 'D':
            printf("below average");
            break;
        case 'F':
            printf("fail");
            break;
        default:
            printf("invalid grade");
    }
    return 0;
}
