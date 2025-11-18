#include<stdio.h>

int main()
{
    int c;

    c=remove("C:\\Filehandling\\cclass.c");
    printf("%d",c);

    if(c==0)
    {
        printf("\nFile deleted successfully");
    }
    else
    {
        printf("\nFile not found");
    }
    return 0;
}
