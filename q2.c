#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
	char *str;
	int size;
	printf("ENter the maximum lenght of string :");
	scanf("%d",&size);
	str=(char*)malloc(size*sizeof(char));
	if(str==NULL){
		printf("Memory allocation Fails:\n");
		return 1;
	}
	printf("Enter String:");
	scanf("%[^\n]",str);
	int len=strlen(str);
	printf("-------REVERSED STRING--------\n");
	for(int i=len-1;i>=0;i--){
		printf("%c",str[i]);
	}
}