#include <stdio.h>
#include <string.h>


int main(){
	char str[100];
	int i,len;
	int isPalindrome = 1;
	
	printf("Nhap vao mot chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str, "\n")] = '\0';
	len = strlen(str);
	
	printf("Chuoi bat dau: %s\n",str);
	printf("Chuoi dao nguoc: ");
	for(i = strlen(str) - 1;i >= 0;i--){
		printf("%c",str[i]);
	}
	for(i = 0;i < len / 2;i++){
		if(str[i] != str[len - i - 1]){
			isPalindrome = 0;
			break;
		}
	}
	printf("\n");
	if(isPalindrome){
		printf("Chuoi nhap duoc la Palindrome!");
	}else{
		printf("Chuoi nhap duoc khong phai la Palindrome!");
	}
	return 0;
}
