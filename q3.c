#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct student{
	char name[20];
	int marks;
}student;
  void fun1(student *s1,int n){
  		for(int i=0;i<n;i++){
		printf("Enter Name of student %d:",i+1);
		scanf("%s",s1[i].name);
		printf("Enter marks of student %s:",s1[i].name);
		scanf("%d",&s1[i].marks);
		}
		printf("=================================:\n");
		printf("Students who scored more than 75:\n");
		for(int i=0;i<n;i++){
			if(s1[i].marks>75){
				printf("NAME = %s , Marks =%d\n",s1[i].name,s1[i].marks);
			}
		}
  }
int main(){
	int num;
	printf("Enter number of students:");
	scanf("%d",&num);
   student *s1=(student*)malloc(num*sizeof(s1));
	if(s1==NULL){
		printf("Memory allocation Failed:\n");
		return 1;
	}
	fun1(s1,num);
	free(s1);

}