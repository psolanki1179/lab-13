/*6.3. Develop a recursive function FIBO (num) that accepts an integer argument. 
Write a C program that invokes this function to generate the Fibonacci 
sequence up to num. */

#include<stdio.h>
int FIBO(int num){
    if(num==0)
    return 0;
    else if (num==1)
    return 1;
    else
    return FIBO(num-1) + FIBO(num-2); 

}
int main(){
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    int n,i;

    printf("Enter number of terms:");
    scanf("%d",&n);

    printf("Fibonacci sequence up to %d terms:\n",n);
    for ( i = 0; i < n; i++)
    {
        printf("%d\n",FIBO(i));
    }
    return 0;

}
