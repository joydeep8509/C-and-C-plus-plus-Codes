#include<stdio.h>

int sum()
{
    int a;int b;

    printf("Enter two numbers:-\n");
    scanf("%d%d",&a,&b);
    int c=a+b;
    return c;
}
int main()
{
    int store=sum();

    printf("%d\n",store);
    printf("The 2nd answer is:%d\n",sum());
    printf("The 3rd answer is:%d",sum());

    return 0;
}
