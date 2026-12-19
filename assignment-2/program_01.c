
#include <stdio.h>
#include <string.h>

#define MAX 10000

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int isValid(char s[])
{
    int i;

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[')
        {
            push(s[i]);
        }
        else
        {
            if (top == -1)
                return 0;

            char ch = pop();

            if ((s[i] == ')' && ch != '(') ||
                (s[i] == '}' && ch != '{') ||
                (s[i] == ']' && ch != '['))
            {
                return 0;
            }
        }
    }

    return (top == -1);
}

int main()
{
    char s[MAX];

    printf("Enter the string: ");
    scanf("%10000s", s);

    top = -1;

    if (isValid(s))
        printf("Output: true\n");
    else
        printf("Output: false\n");

    return 0;
}
/*
Input: s = "()[]{}"
Output: true
*/
