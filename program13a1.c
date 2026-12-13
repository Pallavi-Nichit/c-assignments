/*program to declare a pointer, initialize it with the address of an integer variable, 
and display the value and address of the variable using both the variable and the pointer.*/
#include <stdio.h>
int main() {
    int num;
    int *ptr;
    printf("Enter an integer value: ");
    scanf("%d", &num);
    ptr = &num;
    // ptr now holds the address of num
    printf("\n--- Using the variable directly ---\n");
    printf("Value of num   = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);
    printf("\n--- Using the pointer ---\n");
    printf("Value via ptr (*ptr) = %d\n", *ptr);
    printf("Address stored in ptr = %p\n", (void*)ptr);
    return 0;
}
// output
Enter an integer value: 25
--- Using the variable directly ---
Value of num   = 25
Address of num = 0x7ffd1234

--- Using the pointer ---
Value via ptr (*ptr) = 25
Address stored in ptr = 0x7ffd1234
