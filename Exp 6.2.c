/*6.2. Develop a recursive function GCD (num1, num2) that accepts two integer
arguments. Write a C program that invokes this function to find the greatest
common divisor of two given integers.*/
# include<stdio.h>
//int gcd(int num1,int num2);
int main(){
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

	int n1,n2;
	printf("Enter two numbers :\n");
	scanf("%d%d",&n1,&n2);
	
	printf("GCD of two numbers %d %d is :%d \n",n1,n2,gcd(n1,n2));
	
	
}
int gcd(int n1,int n2){
	
	
	
	
	if(n2==0)
	return n1;
	
	else
	return gcd(n2,n1%n2);
}
