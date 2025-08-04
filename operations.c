#include <stdio.h>
#include "./library/stringFunctions.h"


void reverse(char *str)
{
    int i = 0;
    int j = str_len(str) - 1;
    while (i < j)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int isAlphaNum(char ch) {
    return ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9'));
}

char toLower(char ch) {
    if (ch >= 'A' && ch <= 'Z') return ch + 32;
    return ch;
}

int isPalindrome(const char *s)
{
    char newStr[50];
    int k = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (isAlphaNum(s[i])) {
            newStr[k++] = toLower(s[i]);
        }
    }
    for (int i = 0, j = k - 1; i < j; i++, j--) {
        if (newStr[i] != newStr[j]) {
            return 0;
        }
    }
    return 1;
}
int isWhitespace(char ch) {
    return ch == ' ' || ch == '\t' || ch == '\n';
}

int count_words(const char *s)
{
    int i = 0;
    int count = 0;
  
    int inWord=0;
    while(s[i]!='\0'){
        if(isWhitespace(s[i])){
            inWord=0;
        }
        else{
            if(inWord==0){
                count++;
                inWord=1;
            }
        }
        i++;
    }
    return count;
}

int main()
{

    char str[] = "String";
    reverse(str);
    printf("After reverse: %s\n", str);

    char pal[] = "racecar";
    if (isPalindrome(pal))
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not palindrome\n");
    }

    char text[] = "Hello   from \n CodeQuotient";
    int total = count_words(text);
    printf("Total words: %d\n", total);
    return 0;
}