#include<stdio.h>
#include<cs50.h>

int main()
{
    int count=0;
    int total=0;
for (int i=1; i<=7; i++)
{
    int hours= get_int("Enter the number of hours you studied: ");
    total+=hours;
    if (hours<2)
    {
        count++;
    }
}
printf("Total hours you have studied are %d\n",total);

float average = total/7.0;
printf("The average hours you have studied are %.2f\n", average);
printf("You studied less than 2 hours for %d days\n", count);
return 0;
}
