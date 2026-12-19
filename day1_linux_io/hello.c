#include <stdio.h>

int main(void)
{
    int i;
    int sum = 0;

    printf("Hello, GEC6818!\n");

    for (i = 1; i <= 10; i++) {
        sum += i;
    }

    printf("1 + 2 + ... + 10 = %d\n", sum);

    return 0;
}