#include<stdio.h>
void ex4_1(void)
{
    //This is a comment.//
    /*This is a multi
    line comment*/
    printf("Hello world\n");
    printf("The rocks\n");
}

void ex4_1_1(void)
{
    char c;
    int a;
    float b;
    double d;
}

void ex4_1_2(void)
{
    char c= 'a';
    int x=456;
    float y=123.456f;
    double d=789.102221;
}

void ex4_1_3(void)
{
    char c='a';
    int x=456;
    float y=123.456f;
    double d=789.102221;
    printf("%c\n", c);
    printf("%d\n", x);
    printf("%f\n", y);
    printf("%f\n", d);
}

int main(void) {
    ex4_1();
    ex4_1_1();
    ex4_1_2();
    ex4_1_3();
    return 0;
}
