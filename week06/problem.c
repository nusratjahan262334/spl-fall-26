#include<stdio.h>
#include<string.h>
 int main(){  
     char str[10];
     printf("Enter the word:");
     scanf("%s",str);

     int i=0;
     int len=0;

     while(str[i]!='\0'){
         i++;
         len++;
        
     }printf("%d\n",len);

      return 0;

  }
