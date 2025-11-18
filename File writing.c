#include <stdio.h>

int main()
{
    FILE*fptr;

    fptr=fopen("C:\\Filehandling\\Niit.txt","w");

    fputs("i am joydeep",fptr);

    printf("File writing completed");

    fclose(fptr);

    return 0;
}
