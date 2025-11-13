#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
   		 printf("Moi ban nhap chuoi: ");
   			 fgets(str, 100, stdin);
   			 str[strcspn(str, "\n")] = '\0';
   		 int len = strlen(str);
   		 int check = 1; 
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            check = 0;
            break;
        }
    }

    if (check){
	
        printf("La palindrome\n");
    }else{
	
        printf("Khong phai la palindrome\n");
}
    return 0;
}

