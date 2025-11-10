#include<stdio.h>
void printMenu(){ 
	printf("\n-------MENU------\n"); 
	printf("1.Nhap so phan tu va gia tri cac phan tu\n"); 
	printf("2.In cac phan tu\n"); 
	printf("3.Them mot phan tu\n"); 
	printf("4.Sua mot phan tu\n"); 
	printf("5.Xoa phan tu\n"); 
	printf("6.Sap xep\n"); 
	printf("7.Tim kiem phan tu\n"); 
	printf("8.Thoat\n"); 
	printf("chon gia tri:"); 
	
	
}
void printArr(int arr[],int n){ 
	for(int i =0 ; i<n;i++){ 
		printf("%d ",arr[i]); 
	}
}
void sortAscending(int arr[] , int n){

	for(int i =0 ; i<n ; i++){ 
		for(int j =0 ; j<n-1-i ; j++){ 
			if(arr[j]>arr[j+1]){ 
				int temp = arr[j]; 
				arr[j]=arr[j+1]; 
				arr[j+1]=temp ; 
			}
		}
	}
}
void sortDescending(int arr[] , int n){

	for(int i =0 ; i<n ; i++){ 
		for(int j =0 ; j<n-1-i ; j++){ 
			if(arr[j]<arr[j+1]){ 
				int temp = arr[j]; 
				arr[j]=arr[j+1]; 
				arr[j+1]=temp ; 
			}
		}
	}
}

int linearSearch(int arr[], int n , int value){ 
	for(int i = 0 ; i<n ; i++){ 
		if(arr[i]==value){ 
			return i ; 
		}
	}
	return -1 ; 
}
int binarySearch(int arr[],int n , int value){ 
	for(int i = 0 ; i<n ; i++){ 
		for(int j =0 ; j<n-1-i ; j++){ 
			if(arr[j]>arr[j+1]){ 
				int temp = arr[j]; 
				arr[j]=arr[j+1]; 
				arr[j+1]=temp ; 
			}
		}
	}
	int top = 0 , bot = n-1 , mid ; 
	while(top <= bot){ 
		mid = (top + bot)/2 ; 
		if(arr[mid]==value){ 
			return mid ; 
		}else if(arr[mid]<value){ 
			top = mid + 1 ; 
		}else { 
			bot = mid - 1 ; 
		}
	}
	return -1 ; 
}

int main(){ 
int choice , n , index , value , found , find ; 
int arr[100]; 
char chon ; 

do{ 
	printMenu(); 
	scanf("%d",&choice); 

switch(choice){ 
	case 1: 
		printf("1.Nhap so phan tu va gia tri cac phan tu\n"); 
		printf("Nhap n:"); 
		scanf("%d",&n);
		for(int i =0 ; i<n ; i++){ 
			printf("arr[%d]=",i); 
			scanf("%d",&arr[i]);
		}
		break; 
	case 2: 
		printf("2.In cac phan tu\n"); 
		printf("Mang hien tai la:"); 
		printArr(arr,n); 
		break; 
	case 3: 
		printf("Enter index:"); 
		scanf("%d",&index); 
		if(index < 0 || index > n){
    		printf("Vi tri khong hop le!\n");
				break;
			}
		printf("Enter value:"); 
		scanf("%d",&value); 
		printf("3.Them mot phan tu\n"); 
		for(int i = n ; i>index ; i--){ 
			arr[i]=arr[i-1]; 
		}
		arr[index]=value; 
		n++ ; 
		printf("Mang sau khi them la:");
		for(int i =0 ;i<n ; i++){ 
			printf("%d ",arr[i]); 
		}
		break; 
	case 4: 
		printf("4.Sua mot phan tu\n"); 
		if(n==0){ 
			printf("mang rong!!");
			break ; 
		}
		printf("Enter Index want to edit:"); 
		scanf("%d",&index);
		if(index<0 || index >=n){ 
			printf("khong hop le !!"); 
		}else{ 
			int newValue ; 
			printf("Enter New Value :"); 
			scanf("%d",&newValue); 
			arr[index]=newValue ; 
			printf("Mang sau khi sua la:"); 	
			printArr(arr,n); 
			}
			
		break; 
	case 5:
			printf("5.Xoa phan tu\n"); 
			printf("Nhap vi tri muon xoa :"); 
			scanf("%d",&index); 
			for(int i = index ; i<n ; i++){ 
				arr[i]=arr[i+1]; 
			}
			n-- ; 
			printf("Mang sau khi xoa la:");
			for(int i =0 ;i<n ; i++){ 
				printf("%d ",arr[i]); 
		}
			
		break; 
	case 6: 
		printf("6.Sap xep\n");
		
		printf("a.Sap xep tang dan\n"); 
		printf("b.Sap xep giam dan\n"); 
		printf("chon:"); 
		scanf(" %c",&chon); 
		if(chon =='a'|| chon == 'A'){ 
			sortAscending(arr,n); 
			printf("Mang sau khi sap xep tang dan la :"); 
			printArr(arr,n); 
		}
		if(chon =='b'|| chon == 'B'){ 
			sortDescending(arr,n); 
			printf("Mang sau khi sap xep gian dan la :"); 
			printArr(arr,n); 
		}
		
		
		break; 
	case 7: 
		printf("7.Tim kiem phan tu\n"); 
		printf("a.Tim kiem tuyen tinh\n"); 
		printf("b.Tim kiem nhi phan\n"); 
		printf("chon:"); 
		scanf(" %c",&chon); 
		if(chon =='a'|| chon == 'A'){ 
			printf("nhap gia tri can tim :"); 
			scanf("%d",&value); 
			found = linearSearch(arr,n ,value); 
			if(found!=-1){ 
				printf("Tim thay %d tai vi tri %d ",value ,found);
			}else{
				printf("Khong tim thay value ");
			}
		}
			if(chon =='b'|| chon == 'B'){ 
				printf("nhap gia tri can tim :"); 
				scanf("%d",&value); 
				find = binarySearch(arr,n,value); 
				if(find == -1){ 
					printf("Khong tim thay gia tri"); 
				}else{ 
					printf("tim thay %d tai vi tri %d",value,find); 
				}
			}
			
			
		break; 
	case 8: 
			printf("bye bye !!!"); 
			break ; 
		break; 
	default : 
		printf("Vui long nhap lai !!"); 
		
}

}while(choice!=8); 	
	return 0 ; 
}
