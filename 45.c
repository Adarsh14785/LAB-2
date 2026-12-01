#include<stdio.h>
int main(){
    int arr[10];
    printf("Enter the values: ");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int count1=0,count2=0;
    for(int i=0;i<10;i++){
        if (arr[i]>0)
        count1++;

        else if(arr[i]<0)
        count2++;
    }

    printf("The no of positive elements is %d, negative elements is %d and zero elements is %d",count1,count2,(10-count1-count2));
}