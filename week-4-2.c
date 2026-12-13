
#include <stdio.h>

int main()
{
    int m1, m2, m3, total;
    float percentage;

    printf("Enter three subject marks: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    percentage = (total / 300.0) * 100;

    printf("Total marks = %d\n", total);

    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
