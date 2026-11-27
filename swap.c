#include<stdio.h>
void swap(int *x,int *y)
{
    int temp;
    *y=temp;
}
int main()
{
    int a,b;
    printf("enter a and b values:");
    scanf("%d%d", &a, &b);
    printf("Before swap, a =%d and b=%d\n",a,b);
    swap(&a,&b);
    printf("After swap, a =%d and b=%d\n",a,b);
    return 0;

}
