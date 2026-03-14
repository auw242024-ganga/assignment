#include<stdio.h>
#include<cs50.h>
int main()
{
    int age= get_int ("Enter your age: ");
    int day = get_int ("If it's a weekend enter 1 or else 0:");
    if (age<10)
    {
        printf("The ticket is 60.\n");
    }
    if (age>10 && age<25)
    {
        if (day==1)
        {
            printf("The ticket is 100.\n");
        }
        else
        {
            printf("The ticket is 120.\n");
        }
    }
    else if (age>25)
    {
        if (day==1)
        {
            printf("The ticket is 140.\n");
        }
        else
        {
            printf("The tickey is 160.\n");
        }
    }
    return 0;
}
