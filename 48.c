#include<stdio.h>
int main(){


    int a[10],b[10],x[10];
    
    for (int i=0;i<10;i++){
        scanf ("%d",&a[i]);
    }


    for (int i=0;i<10;i++){
        scanf ("%d",&b[i]);
    }

    printf ("First Array: \n");
    for(int i=0;i<10;i++){
        printf("%d ",a[i]);
    }
    printf ("\n");

    printf ("Second Array: \n");
    for(int i=0;i<10;i++){
        printf("%d ",b[i]);
    }
    printf ("\n");

    for (int i=0;i<10;i++){
        x[i]=a[i];
        printf ("%d ",x[i]);
    }
    printf ("\n");

    for (int i=0;i<10;i++){
        a[i]=b[i];
        printf ("%d ",x[i]);
    }

}

