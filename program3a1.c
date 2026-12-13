// c program to calculate the average of three numbers
#include <stdio.h>
int main() {
int firstno, secondno, thirdno;
printf("Enter first no");
scanf("%d", &firstno);
printf("Enter second no.");
scanf("%d", &secondno);
printf("Enter third no.");
scanf("%d", & thirdno);
int avg=(firstno+secondno+thirdno)/3;
printf("the average of the three numbers is %d", avg);
return 0;

}
// output
Enter first no: 10
Enter second no: 20
Enter third no: 25

The average of the three numbers is 18.333334
