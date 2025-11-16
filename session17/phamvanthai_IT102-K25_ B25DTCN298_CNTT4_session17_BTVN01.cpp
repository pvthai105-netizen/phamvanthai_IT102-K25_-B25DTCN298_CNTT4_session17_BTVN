#include<stdio.h>
#include<string.h>
int main(){
	char str[1000];
	printf("nhap chuoi:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]=0;
	int left=0;
	int right=strlen(str)-1;
	int isPalindrome=1;
	while(left<right){
		if(str[left]!=str[right]){
			isPalindrome=0;
			break;
		}
		right--;
		left++;
	}
	if(isPalindrome){
		printf("Palindrome");
	}else{
		printf("khong phai Palindrome");
	}
	return 0;
}
