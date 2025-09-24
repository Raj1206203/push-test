#include<stdio.h>

int main()
{
    int x,y;

    printf("enter value of x:");
    scanf("%d",&x);

    printf("enter value of y:");
    scanf("%d",&y);

    int *ptr1 = &x;
    int *ptr2 = &y;

    printf("\nbefore swaping: %d",x);
    printf("\nbefore swaping: %d",y);

    *ptr1 = *ptr1 + *ptr2;
    *ptr2 = *ptr1 - *ptr2;
    *ptr1 = *ptr1 - *ptr2;

    printf("\nafter swaping: %d ",*ptr1);
    printf("\nafter swaping: %d ",*ptr2);


    return 0;
}