#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
	int *ptr;
	int n;
	printf("Enter Number of integers:");
	scanf("%d",&n);
	ptr=(int*)malloc(n*sizeof(int));
	if(ptr==NULL){
		printf("Memory Alloction failed\n");
		return 1;}
		printf("Enter Values :");
		for(int i=0;i<n;i++){
			scanf("%d",&ptr[i]);
		}
			for(int i=0;i<n;i++){
			printf("%d",ptr[i]);
		}
}