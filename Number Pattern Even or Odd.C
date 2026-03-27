// Write a program to print the following pattern.
// 1
// 1*
// 1*3
// 1*3*5
#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter the number of rows\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if(j%2==0){
                printf("*");
            }
            else{
                printf("%d",j);
            }
        }
        printf("\n");
    }
    return 0;
}