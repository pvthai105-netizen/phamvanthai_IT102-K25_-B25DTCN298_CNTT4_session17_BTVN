#include<stdio.h>
#include<string.h>
int main(){
	char str[1000];
	char deleteLetters;
	printf("nhap vao chuoi ky tu:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]=0;
	printf("nhap vao ky tu can xoa:");
	scanf("%c",&deleteLetters);
	int j=0;
	for(int i=0;i<strlen(str);i++){
		if(str[i]!=deleteLetters){
			str[j]=str[i];
			j++;
		}
	}
	str[j]='\0';
	 printf("chuoi %s sau khi xoa gia tri '%c'",str,deleteLetters);
} 
