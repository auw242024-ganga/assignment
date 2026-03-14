#include<stdio.h>
#include<cs50.h>
int main(void)

{
    int battery= get_int ("battery percentage: ");
    int charger = get_int("if charger is connected enter 1 else 0: ");

    if (battery<20 && charger==0)
    {
        printf("Connect the charger immediately\n");
    }
    else if (battery>20 && battery<100)
    {
        printf("Battery level is normal\n");
    }
    else if (battery>80 && charger==1)
    {
        printf("Unplug the charger to save battery health\n");

    }
    return 0;

}
