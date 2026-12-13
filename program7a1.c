/*program to accept elements of integer, float and character arrays  from the user and display the value and corresponding 
memory address of each array element.*/
#include <stdio.h>
int main() { 
    int intArr[5];
    float floatArr[5];
    char charArr[5];
    int i;
    //Input integer array
    printf("Enter 5 integer elements: "); 
    for (i = 0; i < 5; i++) {
        scanf("%d", &intArr[i]);
    }
    // Input float array
    printf("Enter 5 float elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &floatArr[i]);
    }
    // Input character array 
    printf("Enter 5 characters: ");
    for (i = 0; i < 5; i++) {
        scanf(" %c", &charArr[i]);
    }
    // Display integer array values and addresses
    printf("\nInteger Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %d\tAddress = %p\n", intArr[i], (void*)&intArr[i]);
    }
    // Display float array values and addresses
    printf("\nFloat Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %.2f\tAddress = %p\n", floatArr[i], (void*)&floatArr[i]);
    }
    // Display character array values and addresses
    printf("\nCharacter Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %c\tAddress = %p\n", charArr[i], (void*)&charArr[i]);
    }

    return 0;
}
//output
Enter 5 integer elements: 10 20 30 40 50

Enter 5 float elements: 1.5 2.5 3.5 4.5 5.5

Enter 5 characters: A B C D E

Integer Array:
Value = 10    Address = 0x1000
Value = 20    Address = 0x1004
Value = 30    Address = 0x1008
Value = 40    Address = 0x100c
Value = 50    Address = 0x1010

Float Array:
Value = 1.50  Address = 0x2000
Value = 2.50  Address = 0x2004
Value = 3.50  Address = 0x2008
Value = 4.50  Address = 0x200c
Value = 5.50  Address = 0x2010

Character Array:
Value = A     Address = 0x3000
Value = B     Address = 0x3001
Value = C     Address = 0x3002
Value = D     Address = 0x3003
Value = E     Address = 0x3004
