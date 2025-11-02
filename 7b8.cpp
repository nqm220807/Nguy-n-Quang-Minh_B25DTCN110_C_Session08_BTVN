#include <stdio.h>

int main(){
	int n,i;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	int array[n];
	for(i=0;i<n;i++){
		do{
			printf("Nhap phan tu thu %d: ",i+1);
			scanf("%d",&array[i]);
			if(array[i]%2==0){
				printf("Vui long nhap lai so le!\n");
			}
		}while(array[i]%2==0);
	}
	printf("Cac phan tu trong mang: ");
	for(i=0;i<n;i++){
		printf("%d ",array[i]);
		}
	return 0;
}

