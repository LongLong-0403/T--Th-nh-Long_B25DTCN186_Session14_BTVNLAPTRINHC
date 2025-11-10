#include<stdio.h>
#include<stdbool.h>
bool isPerfect(int n){
	if(n<1){ 
		return false ; 
	}
	int sum = 0 ; 
	for(int i =1 ; i<n ; i++){ 
		if(n%i==0){ 
		sum+=i;		
		}
		
	}
	return sum == n ; 
	
}
int main(){ 
int n ; 
printf("nhap n :"); 
scanf("%d",&n); 
if(isPerfect(n)){ 
	printf("la so hoan hao"); 
}else{ 
	printf("khong la so hoan hao"); 
}	
	return 0 ; 
}

