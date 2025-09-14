#include <stdio.h>
int main()
{
    int a, b;
    char op;
    printf("Enter the operator +, -, *, / \n");
    scanf("%c", &op);
    if (op == '+' || op == '-' || op == '*' || op == '/')
    {
        printf("Enter two number a & b \n");
        scanf("%d %d", &a, &b);
        switch (op)
        {
        case '+':
            printf("%d", a + b);
            break;
        case '-':
            printf("%d", a - b);
            break;
        case '*':
            printf("%d", a * b);
            break;
        case '/':
            printf("%d", a / b);
            break;
        }
    }
        else
        {
            printf("select correct operator");
        }
    
    return 0;
}