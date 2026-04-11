// Write the program to print the following pattern:
// 1******
// 12*****
// 123****
// 1234***
// 12345**
// 123456*
// 1234567

#include<stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=7;i++){
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        for(j=1;j<=7-i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}