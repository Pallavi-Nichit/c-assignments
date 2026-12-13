// c program to swap two numbers using a temporary variable
#include <stdio.h>
int main() {
int a,b,c;
printf("Enter both numbers");
scanf("%d %d", &a, &b);
printf("before swapping: a=%d, b=%d \n", a,b);
c=a;
a=b;
b=c;
printf("after swapping: a=%d, b=%d", a,b);
return 0;
}
// output
Enter both numbers: 10 20
Before swapping: a=10, b=20
After swapping: a=20, b=10
