#include<stdio.h>
#include<stdbool.h>
bool isPrime(int n){
	if(n<2){ 
		return false ; 
	}
	for(int i =2 ; i*i<n ; i++){ 
		if(n%i==0){ 
		return false ;
		
		}
		
	}
	return true ; 
	
}
int main(){ 
int n ; 
printf("nhap n :"); 
scanf("%d",&n); 
if(isPrime(n)){ 
	printf("la so nguyen to"); 
}else{ 
	printf("khong la so nguyen to"); 
}	
	return 0 ; 
}

