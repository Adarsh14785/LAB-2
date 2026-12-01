#include<stdio.h>
int main(){
    int arr[10];
    printf("Enter the values: ");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int sum=0;
    for(int i=0;i<10;i++){
        sum+=arr[i];
    }

    printf("The sum of all elements of array is %d", sum);
}