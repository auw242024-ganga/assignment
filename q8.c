#include <stdio.h>
#include <cs50.h>
int main()
{
    int A=0, B=0;
    for (int i=1; i<=40; i++)
    {
        int seat=get_int ("Enter the status (1=seat Booked, 0=Seat Empty) ");
        if (seat==1)
        {
            B++;
        }
        else if (seat==0)
        {
            A++;
        }
         else
        {
            printf("Invalid input. Please enter 1 or 0.\n");
            i--;
            continue;
        }
        if (B==40)
            {
            return 0;
            }
    }
    printf ("Total Booked is %d", B);
    printf ("Total Empty is %d", A);
    return 1;
}
