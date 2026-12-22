#include<stdio.h>
void ex8_1(void)
{
    int x = 100;
    int y = 200;
    int sum = x + y;
    printf("%d\n", sum);
}

void ex8_2(void)
{
    int x = 9;
    int y = 3;
    int result= x / y;
    printf("%d\n", result);
}

void ex8_3(void)
{
    int x = 9;
    int y = 2;
    int result = (double) x / y;
    printf("%d\n", result);
}

void ex8_4(void)
{
    int x = 10;
    int y = 20;
    if( x == y )
    {
        printf("x is equal with y\n");
    }
    else
    {
        printf("x is not equal with y\n");
    }
}

void ex8_5(void)
{
    int x = 75;
    if( x > 50 && x < 100)
    {
        printf("The value of x is %d, which is less than 100 and greater than 50\n", x);
    }
}

void ex8_6(void)
{
    int x=2;
    switch(x)
    {
    case 1:
        printf("The value of x is 1\n");
        break;
    case 2:
        printf("The value of x is 2\n");
        break;
    case 3:
        printf("The value of x is 3\n");
        break;
    default:
        printf("The value of x is not contained in those former cases\n");
        break;
    }
}

void ex8_7(void)
{
    printf("Using a for loop\n");
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
    printf("Using a while loop\n");
    int a = 0;
    while(a<5)
    {
        printf("%d ", a);
        a++;
    }
    printf("\nUsing a do while loop\n");
    int b=0;
    do
    {
        printf("%d ", b);
        b++;
    } while(b < 5);
}

int main(void) {
    ex8_1();
    ex8_2();
    ex8_3();
    ex8_4();
    ex8_5();
    ex8_6();
    ex8_7();
    return 0;
}
