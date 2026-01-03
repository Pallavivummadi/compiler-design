#include <stdio.h>
#include <ctype.h>

int main() {
    char id[20];
    int valid=1;

    scanf("%s",id);

    if(!isalpha(id[0]) && id[0]!='_') valid=0;

    for(int i=1; id[i]!='\0'; i++)
        if(!isalnum(id[i]) && id[i]!='_') valid=0;

    if(valid) printf("Valid Identifier");
    else printf("Invalid Identifier");
}
