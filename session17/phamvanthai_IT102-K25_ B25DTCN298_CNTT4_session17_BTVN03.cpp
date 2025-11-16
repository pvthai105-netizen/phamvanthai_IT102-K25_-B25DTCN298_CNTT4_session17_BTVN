#include<stdio.h>
#include<string.h>
int main (){
	char str1[1000],str2[200];
	printf("nhap vao chuoi dau tien: ");
	fgets(str1,sizeof(str1),stdin);
	str1[strcspn(str1,"\n")]=0;
	printf("nhap vao chuoi thu hai ");
	fgets(str2,sizeof(str2),stdin);
	str2[strcspn(str2,"\n")]=0;
	strcat(str1,str2);
	printf("chuoi moi:%s\n",str1);
}
