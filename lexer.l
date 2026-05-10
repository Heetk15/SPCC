%{
#include<stdio.h>
%}

DIGIT      [0-9]
LETTER     [a-zA-Z_]

ID         {LETTER}({LETTER}|{DIGIT})*
NUM        {DIGIT}+

%%

int|float|if|else|while|for
{
    printf("KEYWORD : %s\n", yytext);
}

{ID}
{
    printf("IDENTIFIER : %s\n", yytext);
}

{NUM}
{
    printf("NUMBER : %s\n", yytext);
}

\+|\-|\*|\/|=|==|<=|>=|!=
{
    printf("OPERATOR : %s\n", yytext);
}

[ \t\n]
{
}

.
{
    printf("INVALID : %s\n", yytext);
}

%%

int main()
{
    printf("Enter input:\n");
    yylex();
    return 0;
}

int yywrap()
{
    return 1;
}