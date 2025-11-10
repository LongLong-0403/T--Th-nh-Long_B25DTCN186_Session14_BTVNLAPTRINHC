#include<stdio.h> 
int calculateSum(int number1 , int number2); 
int main(){ 
int a , b ; 
printf("nhap a :"); 
scanf("%d",&a); 
printf("nhap b :"); 
scanf("%d",&b); 
int result = calculateSum(a,b); 
printf("tong la :%d",result); 



return 0 ; 
}
int calculateSum(int number1 ,int number2){ 
	int sum = number1 + number2 ; 
	return sum ; 
}
