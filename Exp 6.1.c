/*Experiment 6: Functions
6.1. Develop a recursive and non-recursive function FACT(num) to find the
factorial of a number, n!, defined by FACT(n) = 1, if n = 0. Otherwise, FACT(n)
= n * FACT(n-1). Using this function, write a C program to compute the
binomial coefficient. Tabulate the results for different values of n and r with
suitable messages.*/

# include<stdio.h>
int FACT(num);
int main(){
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

	int n;
	printf("Enter a number : \n");
	scanf("%d",&n);
	printf("Factorial of %d is %d",n,FACT(n));
}                     
int FACT(n){
	if(n==0 || n==1)
	return 1;
	
	return  n * FACT(n-1);
}       
