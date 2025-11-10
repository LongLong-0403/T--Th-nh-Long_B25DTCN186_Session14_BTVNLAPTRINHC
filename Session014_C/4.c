#include<stdio.h>
#include<limits.h>
void printArr(int arr[],int n); 
int valueMax(int arr[],int n ); 
int main(){ 
int n ; 
int arr[1000]; 
printf("nhap n :");
scanf("%d",&n); 
for(int i =0 ; i< n ; i++){ 
	printf("arr[%d]=",i); 
	scanf("%d",&arr[i]); 
}
printf("max =%d",valueMax(arr,n)); 

return 0 ; 
}
void printArr(int arr[],int n){
		for(int i = 0 ; i<n; i++){ 
			printf("%d",arr[i]); 
		}
}
int valueMax(int arr[],int n){ 
	int max = INT_MIN ; 
	for(int i =0 ; i<n ; i++){ 
		if(arr[i]>max){ 
			max = arr[i]; 
		}
	}
	return max ; 
}
