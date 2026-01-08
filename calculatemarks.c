// Program to calculate total marks and percentage
// Written while learning C programming
// Author: Radhika Deshmukh

#include <stdio.h>

int main() {
    int m1, m2, m3;
    int total;
    float percentage;

    // Taking input from the user
    printf("Enter marks of subject 1: ");
    scanf("%d", &m1);

    printf("Enter marks of subject 2: ");
    scanf("%d", &m2);

    printf("Enter marks of subject 3: ");
    scanf("%d", &m3);

    // Calculating total and percentage
    total = m1 + m2 + m3;
    percentage = total / 3.0;

    // Displaying results
    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    return 0;
}
