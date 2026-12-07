#include <stdio.h>

int main()
{
int num;
int *ptr;

printf("Enter a number: ");
scanf("%d", &num);

ptr = &num;

printf("\nValue using variable = %d", num);
printf("\nAddress using variable = %p", (void*)&num);

printf("\nValue using pointer = %d", *ptr);
printf("\nAddress using pointer = %p", (void*)ptr);

return 0;
}
