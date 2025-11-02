#include <stdio.h>

int main() {
	int listNumber[5] = {1,3,1,4,5};
	int max = listNumber[0], min = listNumber[0];
	for (int i =0; i <5; i++) {
		if (listNumber[i] >max) {
			max = listNumber[i];
		}if (listNumber[i]<min) {
			min = listNumber[i];
		}
	}
	printf("So lon nhat la %d\n",max);
	printf("So nho nhat la %d\n",min);
	return 0;
}
