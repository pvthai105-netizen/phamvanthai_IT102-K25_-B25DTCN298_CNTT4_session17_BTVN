#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[10000];
	int choice;
	printf("nhap chuoi:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]=0;
	do{
	
	printf("\n**********Menu************\n");
	printf("\n1.chuyen chuoi thanh CHU IN HOA");
	printf("\n2.chuyen chuoi thanh chu in thuong");
	printf("\nnhap vao lua chon cua ban:");
	scanf("%d",&choice);
	
	if(choice==1){
		for(int i=0;i<strlen(str);i++){
			printf("%c",toupper(str[i]));
		}
	}else if(choice==2){
		for(int i=0;i<strlen(str);i++){
			printf("%c",tolower(str[i]));
		}
	}else{
		printf("vui long nhap dung yeu cau");
	}
	}while(true);

	
}
