#include<stdio.h>
//For finding length of a string
int str_len(const char *s){
    int len = 0;
    while(s[len]!='\0'){
        len++;
    }
    return len;
}

//for comparing two strings - which one is smaller or greater
int str_cmp(const char* a, const char*b){
    int i=0;

     while(a[i]!='\0' && b[i]!='\0'){
        if(a[i]!=b[i]){
            return a[i]-b[i];
        }
        i++;

     }
     return a[i]-b[i];
}

//copy one string to another(str to dest)
char* str_cpy(char *dest,const char *str){
    int i=0;
    while(str[i]!='\0'){
        dest[i]=str[i];
        i++;
    }
    dest[i]='\0';
    return dest;
}

//concatenate two strings
char *str_cat(char *dest,const char *str){

    int j=0;
    int i = str_len(dest);

    while(str[j]!='\0'){
        dest[i] = str[j];
        i++;
        j++;
    }
    dest[i] = '\0';
    return dest;    
}

//character present in string or not
const char *str_chr(const char *s,char c){
    int i=0;
    while(s[i]!='\0'){
        if(s[i]==c){
            return &s[i];
        }
        i++;
    }
    return NULL;

}

//for finding subsbtring
const char *str_str(const char *haystack,const char *needle){
    int i=0,j;
    if(needle[0] == '\0') return haystack;

    while(haystack[i]!='\0'){
        j=0;
        while(needle[j]!='\0'&& haystack[i+j]==needle[j]){
            j++;
        }
        if(needle[j]=='\0'){
            return &haystack[i];
        }
        i++;
    }
    return NULL;
}

// int main(){
//     char str[] = "Hello World";
//     printf("Length of str is: %d\n",str_len(str));


//     char str2[] = "New str";

//     int result = str_cmp(str,str2);
//     if(result == 0){
//         printf("strings are equal!\n");
//     }
//     else if(result<0){
//         printf("%s is less than %s\n",str,str2);
//     }
//     else{
//         printf("%s is greater than %s\n",str,str2);
//     }

//     char dest[50];
//     str_cpy(dest,str);
//     printf("Copied string: %s\n",dest);

//     char str3[] = "concatenated";
//     str_cat(dest,str3);
//     printf("String after concatenation: %s\n",dest);

//     char ch = 'a';
//     const char* found = str_chr(str3,ch);
//     if(found!=NULL){
//         printf("Character found at : %d\n",found-str3);
//     }
//     else{
//         printf("Character not found!");
//     }

//     const char haystack[] = "Programming in c";
//     const char needle[] = "in c";
//     const char *pos = str_str(haystack,needle);
//     if(pos!=NULL){
//     printf("Substring found at: %d \n",pos-haystack);
//     }
//     else{
//         printf("Substring not found\n");
//     }
//     return 0;
// }