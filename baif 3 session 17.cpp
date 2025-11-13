#include<stdio.h>
#include<string.h>

int main(){
	char arr[100],arr1[100];

	printf("Nhap chuoi: ");
	fgets(arr,100,stdin);
	arr[strcspn(arr, "\n")] = '\0';

	printf("Nhap chuoi: ");
	fgets(arr1,100,stdin);
	arr1[strcspn(arr1, "\n")] = '\0';

	strcat(arr,arr1);
	printf("%s",arr);

	return 0;
}
