#include <stdio.h>
#include <string.h>
void Lowercase(char arr[], int size) {
    printf("Moi ban nhap chuoi: ");
    fgets(arr, size, stdin);
    arr[strcspn(arr, "\n")] = '\0'; 

    for (int i = 0; i < strlen(arr); i++) {
        if (arr[i] >= 'A' && arr[i] <= 'Z') {
            arr[i] += 32;
        }
    }
}
void Highcase(char arr[], int size) {
    printf("Moi ban nhap chuoi: ");
    fgets(arr, size, stdin);
    arr[strcspn(arr, "\n")] = '\0'; 
    for (int i = 0; i < strlen(arr); i++) {
        if (arr[i] >= 'a' && arr[i] <= 'z') {
            arr[i] -= 32;
        }
    }
}

int main() {
    char arr[100];
    int choice;

    while (1) {
        printf("\n+------------------MENU------------------+\n");
        printf("1. In ra chu thuong\n");
        printf("2. In ra chu HOA\n");
        printf("0. Thoat\n");
        printf("-----------------------------------------\n");
        printf("Moi ban nhap chuc nang: ");
        scanf("%d",&choice);
      

        switch (choice) {
            case 1:
                Lowercase(arr, 100);
                printf("Chuoi sau khi doi la: %s\n", arr);
                break;
            case 2:
                Highcase(arr, 100);
                printf("Chuoi sau khi doi la: %s\n", arr);
                break;
            case 0:
                printf("Tam biet!\n");
                return 0;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}

