
#include <stdio.h>
#include <string.h>

#define MAX 30000

int stack[MAX];
int top = -1;

int longestValidParentheses(char s[])
{
    int i, maxLen = 0;

    top = -1;
    stack[++top] = -1;

    for(i = 0; s[i] != '\0'; i++)
    {
        if(s[i] == '(')
        {
            stack[++top] = i;
        }
        else
        {
            top--;

            if(top == -1)
            {
                stack[++top] = i;
            }
            else
            {
                int len = i - stack[top];

                if(len > maxLen)
                    maxLen = len;
            }
        }
    }

    return maxLen;
}

int main()
{
    char s[MAX];

    printf("Enter the string: ");
    scanf("%30000s", s);

    printf("Output: %d\n", longestValidParentheses(s));

    return 0;
}
