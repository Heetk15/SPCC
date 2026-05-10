#include<stdio.h>
#include<ctype.h>
#include<string.h>

int isKeyword(char str[])
{
    char *keywords[] = {
        "int","float","if","else","while","for","return"
    };

    int n = 7;

    for(int i=0;i<n;i++)
    {
        if(strcmp(str, keywords[i])==0)
            return 1;
    }

    return 0;
}

int main()
{
    char str[50];
    int valid = 1;

    printf("Enter token: ");
    scanf("%s", str);

    // Check identifier pattern
    if(isalpha(str[0]) || str[0]=='_')
    {
        for(int i=1; str[i]!='\0'; i++)
        {
            if(!(isalnum(str[i]) || str[i]=='_'))
            {
                valid = 0;
                break;
            }
        }

        if(valid)
        {
            if(isKeyword(str))
                printf("KEYWORD\n");
            else
                printf("IDENTIFIER\n");
        }
        else
        {
            printf("INVALID TOKEN\n");
        }
    }
    else
    {
        printf("INVALID TOKEN\n");
    }

    return 0;
}