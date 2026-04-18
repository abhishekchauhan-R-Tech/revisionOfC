#include<stdio.h>
void main(){

    const float PI  = 3.14;
    float area,r;

    printf("Enter the radius :-");
    scanf("%f",&r);
    
     area = PI * r *r;

    printf("Area of circle :- %.2f",area);
}