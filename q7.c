#include<stdio.h>
#include<cs50.h>
int main()
{

    for (int i=1; i<=3; i++)
    {
          int password= get_int("Enter a password: ");
          if (password==5555)
          {
            printf("Access granted\n");
            return 0;
          }
    }
    printf("Account Locked\n");
    return 1;
}
