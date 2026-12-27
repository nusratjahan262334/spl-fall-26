#include <stdio.h>

int main() {
    char str[100];
    scanf("%s",str);
    int v=0,c=0;
    int i=0;

    while(str[i]!='\0'){
        char ch=str[i];
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
           ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'){
            v++;
           }
           else if((ch>='a' && ch<='z') || (ch>='A' && ch=<='Z')){
            c++;
           }
           i++;

    }
    printf("Vowels:%d,Consonates:%d\n",v,c);
    return 0;
}
