#include<stdio.h>
#include<cs50.h>
int main()
{
    int units = get_int ("Enter the consumed units: ");
    float bill = 0.0;

    if (units<=100)
    {
        bill = 5 * units;
        printf("The bill is %.f.\n", bill);
    }
    else if (units<=200)
    {
        bill = 6 * units;
        printf("The bill is %.2f.\n", bill);
    }
    else
    {
      if (bill>1000)
      {
          bill = (8*units+ 0.1*units);
          printf("The bill is %.2f\n", bill);
      }
          else
          {
          bill = 8*units;
          printf("The bill is %.2f\n", bill);
          }
    }
          return 0;
}
