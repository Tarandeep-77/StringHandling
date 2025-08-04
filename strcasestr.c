#include<stdio.h>

char toLower(char c){
    if(c>='A' && c<='Z'){
       return c+('a'-'A');
    }
    return c;
}

char *my_strcasestr(char *haystack, char *needle){
     int i=0,j;
    if(needle[0] == '\0') return haystack;

    while(haystack[i]!='\0'){
     
        j=0;
        while(needle[j]!='\0'&& haystack[i+j]!='\0' && toLower(haystack[i+j])==toLower(needle[j])){
            j++;
        }
        if(needle[j]=='\0'){
            return &haystack[i];
        }
        i++;
    }
    return NULL;
}
int main(){
    char str[] = "Programming in c";
    char sub[] = "in C";
    char *result = my_strcasestr(str,sub);
    if(result!=NULL){
        printf("Found at: %d \n",result-str);
    }
    else{
        printf("Not Found");
    }
}