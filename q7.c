#include<stdio.h>
#include<string.h>
int palindrom(char str[],int start,int end){
	if(start>=end){
		return 1;
	}
	if(str[start]!=str[end]){
		return 0;
	}
	return palindrom(str,start+1,end-1);
}
int main(){
	char str[100];
	printf("Enter string :");
	scanf("%s",str);
	int len=strlen(str);
	int result=palindrom(str,0,len-1);
	if(result==1){
		printf("Palindrome\n");
	}
	else{
		printf("NOt Palindrome\n");
	}
	return 0;
}