#include <stdio.h>

int main() {
	int listNumber[100],size;
	printf("Moi ban nhap so luong cua mang:");
	scanf("%d", &size);
	for (int i =0; i<size; i++) {
		printf("Moi ban nhap gia tri cua listNumber[%d]",i);
		scanf("%d",&listNumber);
   }for(int i =0;i<size; i++) {
		printf("listNumber[%d]=%d\n",i,listNumber[i]);
	}
	return 0;
}
