#include <stdio.h>
#include <math.h>
char name(char c1,char c2,char c3,char c4,char c5)
{
    return c1,c2,c3,c4,c5;
}
int main()
{
char c1,c2,c3,c4,c5;
printf("Enter your name:");
scanf("%c%c%c%c%c",&c1,&c2,&c3,&c4,&c5);
printf("This program created by=%c%c%c%c%c",c1,c2,c3,c4,c5);
}