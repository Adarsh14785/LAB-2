#include<stdio.h>
int main(){
    int arr[10];
    printf("Enter the values: ");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int count=0;
    for(int i=0;i<10;i++){
        if (arr[i]%2==0)
        count++;
    }

    printf("The no of odd elements is %d and even elements is %d",(10-count),count);
}