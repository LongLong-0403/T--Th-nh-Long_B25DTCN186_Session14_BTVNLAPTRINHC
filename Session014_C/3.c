#include<stdio.h>

long long factorial(int n );

int main(){ 
int n ; 
printf("nhap n:"); 
scanf("%d",&n); 
printf("%d ! = %lld",n,factorial(n)); 

return 0 ; 
}
long long factorial(int n ){ 
	long long fact =1  ; 
	for(int i = 1 ; i<=n ;i++){ 
		fact*=i ; 
	}
	return fact ; 
}



