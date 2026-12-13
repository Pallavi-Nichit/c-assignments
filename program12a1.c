/*program to accept a string from the user and without using any built-in string functions, 
find the length of the string and display the string in reverse order.*/
#include <stdio.h>
int main() {
    char str[100];
    int length = 0, i;

    printf("Enter a string: ");
    scanf("%s", str);

    // Find length without strlen() 
    while (str[length] != '\0') {
         length++;
    }

    printf("Length of the string = %d\n", length);

    // Reverse the string without strrev()
    printf("Reversed string = ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
//output
Enter a string: HELLO
Length of the string = 5
Reversed string = OLLEH
