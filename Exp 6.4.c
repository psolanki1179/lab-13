/*6.4. Develop a C function ISPRIME (num) that accepts an integer argument and 
returns 1 if the argument is prime, a 0 otherwise. Write a C program that 
invokes this function to generate prime numbers between the given ranges. */
#include <stdio.h>


int ISPRIME(int num) {
	int i;
    if (num <= 1) return 0; 
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0; 
    }
    return 1;  
}

int main() {
    int start,i,end;

    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    printf("Enter the start of the range: ");
    scanf("%d", &start);
    printf("Enter the end of the range: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);
    for (i = start; i <= end; i++) {
        if (ISPRIME(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

