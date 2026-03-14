#include<stdio.h>
#include<cs50.h>
int main()

{
    int total_classes = get_int ("Enter the total number of classes: ");
    int attended_classes= get_int("Enter the total number of attended classes: ");
    float attendance = ((attended_classes * 100)/total_classes);
    if (attendance>=75)
    {
        printf("Allowed to sit in exam");
    }
    else
    {
        printf("Not allowed");
    }

    int needed_attendance = (0.75*total_classes)-attended_classes;
    printf("The student needs to attend %d classes", needed_attendance);
    return 0;
}
