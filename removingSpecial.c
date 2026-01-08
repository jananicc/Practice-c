//removing special character
#include<stdio.h>
int main(){
    char s[100];
    scanf("%[^\n]",s);   //to consider the element after space
    int j=0;
    for(int i=0;s[i]!='\0';i++){
        if((s[i]>='a'&& s[i]<='z')||(s[i]>='A' && s[i]<='Z')||(s[i]>=0 && s[i]<=9)
        ||s[i]==' ')   //to include space
        {
            s[j]=s[i];
            j++;
            
        }
    }s[j]='\0';
    printf("%s",s);
  