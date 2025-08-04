#include<stdio.h>

void tokenizer(char csv[]){
    char field[100];
    int i=0;
    int j=0;
    while(1){
        char c = csv[i];
     
        if(c==',' || c=='\0'){
        field[j]='\0';
    
        if(j==0){
            printf("Field: empty\n");
        }
        else{
        printf("Field: %s\n",field);
        }
        j=0;
        
        if(c=='\0'){
            break;
        }
    }
    else{
        field[j++]=c;
    }
    i++;

    }
}
int main(){

    char csv[] = "apple,banana,,cherry";
    tokenizer(csv);

    return 0;
}