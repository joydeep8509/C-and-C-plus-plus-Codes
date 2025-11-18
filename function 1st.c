#include<stdio.h>
int mul(int a,int b)
{
    int c=a*b;

    return c;
}
int sub()
{
    float d,e,f;
    d=15.34;
    e=32;
    f=d+e;
    return f;
}
void display(int g,char h)
{
    printf("your roll number:%d\t",g);
    printf("your section:%c",h);
}
int main()
{
    int store=mul(2,3);
    printf("1st multiplication:%d\n",store);
    printf("2nd multiplication:%d\n",mul(5,5));

    printf("The substraction:%d\n",sub());

    display(12,'A');
    return 0;

}
