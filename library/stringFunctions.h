#ifndef STRING_FUNCTIONS_H
#define STRING_FUNCTIONS_H

int str_len(const char *s);
int str_cmp(const char *a, const char *b);
void str_cpy(char *dest, const char *src);
char *str_cat(char *dest,const char *str);
const char *str_chr(const char *s,char c);
const char *str_str(const char *haystack,const char *needle);
void tokenizer(char csv[]);
#endif