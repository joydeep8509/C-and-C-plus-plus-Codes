#include<stdio.h>
void function()
{
    printf("I got executed..!\n");
}
void function2()
{
    printf("Hello Buddy..!\n");
}
int main()
{
    int i;
    for(i=0;i<10;i++)
    function();
    function2();
    function();



        return 0;
}
