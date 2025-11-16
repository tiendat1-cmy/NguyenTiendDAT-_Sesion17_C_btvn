#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(){
	char str[100];
	int choice;
	
	printf("Nhap vao mot chuoi ky tu bat ky:");
	fgets(str,sizeof(str),stdin);
	
	str[strcspn(str, "\n")] = 0;
	printf("\n----------MENU-------------\n");
	printf("1.Chuoi va toan bo ki tu thanh in Hoa\n");
	printf("2.Chuoi va toan bo ky tu duoc chuyen thanh in Thuong\n");
	printf("Nhap lua chon cua ban:");
	scanf("%d",&choice);
	
	switch(choice){
		case 1:
			printf("Chuoi sau khi chuyen thanh chu in hoa: ");
			for(int i = 0 ; str[i] != '\0';i++){
				putchar(toupper(str[i]));
				
			}
			printf("\n");
			break;
		case 2:
			printf("Chuoi sau khi chuyen thanh chu in thuong: ");
			for(int i = 0; str[i] !='\0';i++){
				putchar(tolower(str[i]));
			}
			printf("\n");
			break;
			default :
				printf("lua chon khong hop le !");
			break;
	}
	return 0;
}