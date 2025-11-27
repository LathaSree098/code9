#include<stdio.h>
int main()
{
    int r;
    float circle;
    printf("enter a radius:");
    scanf("%d",&r);
    circle=3.14*r*r;
    printf("The area of circle for %d is %f",r,circle);
}