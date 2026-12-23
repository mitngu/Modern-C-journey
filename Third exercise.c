#include<stdio.h>
void ex12_1(void)
{
    char arr[]="Hello World!";
    printf("This is the context: %s\n", arr);
}

void ex12_2(void)
{
    int arr[]={10,20,30,40,50};
    arr[0]=11, arr[4]=55;
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void ex12_3(void)
{
    double a = 12345.789;
    double* p = &a;
    printf("%.3f\n", *p);
    *p = 123.456;
    printf("%.3f\n", *p);
}

void ex12_4(void)
{
    int arr[] = {10,20,30,40,50};
    int* p = arr;
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", p[i]);
    }
    printf("\n");
}

void ex12_5(void)
{
    char arr[] = "Hello everyone!";
    char* p = arr;
    printf("%s", p);
}

void ex12_6(void)
{
    int arr[]={100,200,300,400,500};
    int *p = arr;
    p += 2;
    printf("This is the value of the third component:%d\n", *p);
    p += 1;
    printf("This is the value of the fourth component:%d\n", *p);
}

void ex12_7(void)
{
    char *p[] = {"First sentence.",
                 "Second sentence",
                 "Third sentence."};
    for(int i = 0; i < 3; i++)
    {
        printf("%s\n", p[i]);
    }
}

int main(void)
{
    ex12_1();
    ex12_2();
    ex12_3();
    ex12_4();
    ex12_5();
    ex12_6();
    ex12_7();
    return 0;
}
