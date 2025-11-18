#include<stdio.h>

int main()
{
    FILE *fptr;

    fptr=fopen("C:\\Filehandling\\Cclass.c","w");

    fputs("#include<stdio.h>\n",fptr);
    fputs("int main()\n",fptr);
    fputs("{printf",fptr);
    fputs("(i am)}\n",fptr);
    fputs("return 0;",fptr);

    printf("file writing completed");

    fclose(fptr);

    return 0;

}
