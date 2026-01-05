#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    printf("Enter a Positive Number: ");
    scanf("%d", &num);

    if (num <= 1) {
        printf("It is NOT a prime number\n");
        return 0;
    }

    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime)
        printf("It IS a prime number\n");
    else
        printf("It is NOT a prime number\n");

    return 0;
}
