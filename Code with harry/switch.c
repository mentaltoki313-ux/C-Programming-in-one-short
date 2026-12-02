#include <stdio.h>

int main()
{
    int rating;
    printf("Enter rating (1-5)\n");
    scanf("%d", &rating);
    switch (rating)
    {
    case 1:
        printf("your rating is 1\n");

    case 2:
        printf("Your number is 2\n");
    case 3:
        printf("Your number is 3\n");
    case 4:
        printf("Your number is 4\n");
    case 5:
        printf("Your number is 5\n");
    default:
        printf("Invalid Rating");
    }
    return 0;
}
