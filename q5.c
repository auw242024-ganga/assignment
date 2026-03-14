#include<stdio.h>
#include<cs50.h>
int main()

{
    int user=get_int ("Enter 1 if an admin, 2 if a teacher and 3 if a student: ");
    int password = get_int ("Enter the password: ");

    if (user ==1)
    {
        if (password == 1234)
        {
            printf("Welcome Admin Panel\n");
        }
        else
        {
            printf("Wrong password\n");
        }
    }
    else if (user==2)
    {
        if (password == 2222)
        {
            printf("Welcome Teacher Panel\n");
        }
        else
        {
            printf("Wrong password\n");
        }
    }
    else if (user==3)
    {
        if (password==3333)
        {
            printf("Welcome Student Panel");
        }
        else
        {
          printf("Wrong Password");
        }
    }
    return 0;
}
