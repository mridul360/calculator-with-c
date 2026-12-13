#include <stdio.h>
int add(int a, int b)
{
    return a+b;
}
int sub(int a, int b)
{
    return a-b;
}
int multi(int a, int b)
{
    return a*b;
}
float div(int a, int b)
{
    return (float) a/b;
}
int main()
{
    int a, b, choice;
    printf("1: addition\n");
    printf("2: subtraction\n");
    printf("3: multiplication\n");
    printf("4: division\n");
    printf("Enter your choice:");
    scanf("%d" , &choice);
    printf("Enter 2 number: ");
    scanf("%d %d" , &a , &b );
    switch(choice)
    {
    case 1:
        printf("ans= %d", add(a , b));
        break;
    case 2:
        printf("ans= %d", sub(a , b));
        break;
    case 3:
        printf("ans= %d" , multi(a , b));
        break;
    case 4:
        if(b!=0){
            printf("ans= %.2f" , div(a , b));
        }
        else printf("hobe na ");
        break;
    default: printf("Enter valid number");

    }
    return 0;
}
