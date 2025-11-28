#include<stdio.h>
int digitalsum(int n){
	if(n==0){
		return 0;
	}
	return (n%10) + digitalsum(n/10);
}
int main(){
	int n;
	printf("Enter a number for digital sum:");
	scanf("%d",&n);
	printf("Digital sum =%d",digitalsum(n));
	
}