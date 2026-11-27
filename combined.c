#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100],str2[100];
    printf("enter first string:");
    scanf("%s",str1);
    printf("enter second string:");
    scanf("%s",str2);

    printf("\nLength of first string: %d", strlen(str1));
    printf("\nLength of second string: %d", strlen(str1));


    if(strcmp(str1,str2)==0)
        printf("\nBoth strings are equal");
    else
        printf("\nBoth strings are  not equal");


    strcat(str1,str2);
    printf("\nConcatinated string: %s",str1);
    return 0;
}
