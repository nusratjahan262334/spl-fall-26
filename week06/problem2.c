#include <stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("Enter the word:");
    scanf("%s",str);
    int i=0;
    int len=0;

    while(str[i!='\0']){
        i++;
        len++;
    }
    for( int i=0,j=len-1;i<=j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("%s\n",str);
    return 0;



}

