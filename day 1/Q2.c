#include <stdio.h>
int main() {
int a , b ,c,d;
printf("Enter your first number a:");
scanf("%d", &a);
printf("Enter your second number b:"); 
scanf("%d", &b);
c=(a+b);
printf("The sum of %d and %d is: %d\n", a, b, c);
d=(a-b);
printf("The difference of %d and %d is: %d\n", a, b, d);
d=(a*b);   
printf("The product of %d and %d is: %d\n", a, b, d);
d=(a/b); 
printf("The quotient of %d and %d is: %d\n", a, b, d);
    return 0;
}