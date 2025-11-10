#include<stdio.h>
int gcd(int a , int b){ 
	while(b!=0){ 
		int temp = b ; 
		b = a%b ; 
		a = temp ; 
	}return a; 
}
int main (){ 
int a , b ; 
printf("nhap a :"); 
scanf("%d",&a); 
printf("nhap b:"); 
scanf("%d",&b); 
printf("uoc chung lon nhat cua %d va %d la %d",a,b,gcd(a,b)); 
return 0 ;
}
