#include<stdio.h>

int calulateSum(int arr[], int n) ;  
void printArray(int arr[], int n); 

int main(){ 
int n ;
int arr[100]; 
printf("nhap n:"); 
scanf("%d",&n); 
for(int i=0 ; i<n ;i++){ 
	printf("arr[%d]=",i); 
	scanf("%d",&arr[i]); 
}
printf("Mang hien tai la :"); 
printArray(arr,n); 

int result = calculateSum(arr,n); 
printf("Tong =%d",result); 

return 0 ; 
}
int calculateSum(int arr[],int n){ 
	int sum = 0 ; 
	for(int i = 0 ; i<n ; i++){ 
		sum+=arr[i]; 
	}
	return sum ;
}
void printArray(int arr[],int n){ 
	for(int i = 0 ; i<n ;i++){ 
		printf("%d ",arr[i]);
	}
	printf("\n"); 
}

